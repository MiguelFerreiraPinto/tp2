#include "../include/utils.h"

void quickSortChaves(string chaves[], int low, int high) {
    if (low < high) {
        int pi = partition(chaves, low, high);

        quickSortChaves(chaves, low, pi - 1);
        quickSortChaves(chaves, pi + 1, high);
    }
}

void swapChaves(Dado &a, Dado &b) {
    Dado temp = a;
    a = b;
    b = temp;
}

void swapStrings(string &a, string &b) {
    string temp = a;
    a = b;
    b = temp;
}

int partition(string chaves[], int low, int high) {
    string pivot = chaves[high]; // Use the last key as the pivot
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (chaves[j] <= pivot) {
            i++;
            swapStrings(chaves[i], chaves[j]);
        }
    }
    swapStrings(chaves[i + 1], chaves[high]);
    return i + 1;
}

void printDados(const vector<Dado> &dados, int size) {
    for (int i = 0; i < size; i++) {
        cout << "Identificador: " << dados[i].identificador << ", Setor: " << dados[i].setor << ", Chaves: ";
        for (const auto &chave : dados[i].chaves) {
            cout << chave << " ";
        }
        cout << endl;
    }
}

void readDadosFromFile(const string &filename, vector<Dado> &dados) {
    ifstream file(filename);
    
    if (!file.is_open()) {
        cerr << "Erro ao abrir arquivo: " << filename << endl;
        return;
    }
    
    string identificador, setor;
    while (file >> identificador >> setor) {
        Dado novo;
        novo.identificador = identificador;
        novo.setor = setor;
        
        // Ler as 5 chaves
        for (int i = 0; i < 5; i++) {
            file >> novo.chaves[i];
        }
        
        dados.push_back(novo);
    }
    
    file.close();
}

void quickSortDadosPorSetor(vector<Dado> &dados, int low, int high) {
    if (low < high) {
        int pi = partitionPorSetor(dados, low, high);
        
        quickSortDadosPorSetor(dados, low, pi - 1);
        quickSortDadosPorSetor(dados, pi + 1, high);
    }
}

int partitionPorSetor(vector<Dado> &dados, int low, int high) {
    string pivot = dados[high].setor; // Use o setor do último elemento como pivô
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (dados[j].setor <= pivot) {
            i++;
            swapChaves(dados[i], dados[j]);
        }
    }
    swapChaves(dados[i + 1], dados[high]);
    return i + 1;
}

// Busca binária em um array de strings (chaves)
int buscaBinariaPorChaveNoArray(string chaves[], const string &alvo, int n) {
    int low = 0, high = n - 1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (chaves[mid] == alvo) {
            return mid;
        } else if (chaves[mid] < alvo) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1; // Não encontrado
}

// Busca por palavra-chave: procura em qual departamento a chave existe
void buscaPorChave(const vector<Dado> &dados, const string &chave) {
    cout << "\nProcurando pela chave: \"" << chave << "\"" << endl;
    cout << "======================================" << endl;
    
    bool encontrou = false;
    
    for (int i = 0; i < dados.size(); i++) {
        // Busca binária no array de chaves do Dado atual
        if (buscaBinariaPorChaveNoArray(const_cast<string*>(dados[i].chaves), chave, 5) != -1) {
            cout << "Encontrada no Departamento:" << endl;
            cout << "  Identificador: " << dados[i].identificador << endl;
            cout << "  Setor: " << dados[i].setor << endl;
            encontrou = true;
            break;
        }
    }
    
    if (!encontrou) {
        cout << "Chave não encontrada em nenhum departamento!" << endl;
    }
    cout << "======================================\n" << endl;
}

// Busca binária por setor nos dados ordenados
void buscaPorSetor(const vector<Dado> &dados, const string &setor) {
    cout << "\nProcurando pelo Departamento: \"" << setor << "\"" << endl;
    cout << "======================================" << endl;
    
    int low = 0, high = dados.size() - 1;
    int resultIndex = -1;
    
    // Busca binária para encontrar o setor
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (dados[mid].setor == setor) {
            resultIndex = mid;
            break;
        } else if (dados[mid].setor < setor) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    
    if (resultIndex != -1) {
        cout << "Departamento encontrado:" << endl;
        cout << "  Identificador: " << dados[resultIndex].identificador << endl;
        cout << "  Setor: " << dados[resultIndex].setor << endl;
        cout << "  Palavras-chave: ";
        for (int i = 0; i < 5; i++) {
            cout << dados[resultIndex].chaves[i];
            if (i < 4) cout << ", ";
        }
        cout << endl;
    } else {
        cout << "Departamento não encontrado!" << endl;
    }
    cout << "======================================\n" << endl;
}

string trimString(const string &str) {
    size_t start = str.find_first_not_of(" \t\n\r\f\v");
    size_t end = str.find_last_not_of(" \t\n\r\f\v");
    
    if (start == string::npos) {
        return "";
    }
    return str.substr(start, end - start + 1);
}

void quickSortDadosPorIdentificador(vector<Dado> &dados, int low, int high) {
    if (low < high) {
        int pi = partitionPorIdentificador(dados, low, high);
        
        quickSortDadosPorIdentificador(dados, low, pi - 1);
        quickSortDadosPorIdentificador(dados, pi + 1, high);
    }
}

int partitionPorIdentificador(vector<Dado> &dados, int low, int high) {
    string pivot = dados[high].identificador;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (dados[j].identificador <= pivot) {
            i++;
            swapChaves(dados[i], dados[j]);
        }
    }
    swapChaves(dados[i + 1], dados[high]);
    return i + 1;
}

void limparTela() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}