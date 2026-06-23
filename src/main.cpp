#include "../include/utils.h"

using namespace std;

int main (int argc, char* argv[]){
    if (argc < 2) {
        cerr << "Uso: " << argv[0] << " <arquivo_entrada>" << endl;
        cerr << "Exemplo: " << argv[0] << " arquivo.txt" << endl;
        return 1;
    }
    
    vector<Dado> dados;
    string filename = argv[1];
    readDadosFromFile(filename, dados);

    // Ordena por setor (necessário para busca binária)
    quickSortDadosPorSetor(dados, 0, dados.size() - 1);

    // Ordena as chaves de cada departamento
    for(int i = 0; i < dados.size(); i++){
        quickSortChaves(dados[i].chaves, 0, 4);
    }

    cout << "\n========== SISTEMA DE BUSCA DE DEPARTAMENTOS ==========" << endl;
    cout << "Digite 'exit' para sair do programa" << endl;
    cout << "====================================================\n" << endl;

    string entrada;
    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Buscar por palavra-chave" << endl;
        cout << "2. Buscar por departamento" << endl;
        cout << "3. Exibir todos os departamentos" << endl;
        cout << "\nDigite 'exit' para sair ou escolha uma opção: ";
        
        getline(cin, entrada);
        entrada = trimString(entrada);

        // Verifica se o usuário quer sair
        if (entrada == "exit") {
            cout << "\nAté logo!" << endl;
            break;
        }

        if (entrada == "1") {
            limparTela();
            cout << "Digite a palavra-chave a buscar: ";
            getline(cin, entrada);
            entrada = trimString(entrada);
            if (entrada != "exit") {
                buscaPorChave(dados, entrada);
                cout << "Pressione Enter para continuar...";
                getline(cin, entrada);
                limparTela();
            } else {
                cout << "\nAté logo!" << endl;
                break;
            }
        } 
        else if (entrada == "2") {
            limparTela();
            cout << "Digite o nome do departamento a buscar: ";
            getline(cin, entrada);
            entrada = trimString(entrada);
            if (entrada != "exit") {
                buscaPorSetor(dados, entrada);
                cout << "Pressione Enter para continuar...";
                getline(cin, entrada);
                limparTela();
            } else {
                cout << "\nAté logo!" << endl;
                break;
            }
        } 
        else if (entrada == "3") {
            limparTela();
            // Faz uma cópia dos dados para ordenar por identificador
            vector<Dado> dadosCopia = dados;
            quickSortDadosPorIdentificador(dadosCopia, 0, dadosCopia.size() - 1);
            
            cout << "\n========== TODOS OS DEPARTAMENTOS (Ordenado por ID) ==========" << endl;
            printDados(dadosCopia, dadosCopia.size());
            cout << "============================================================\n" << endl;
            cout << "Pressione Enter para continuar...";
            getline(cin, entrada);
            limparTela();
        }
        else {
            cout << "Opção inválida! Digite 1, 2, 3 ou 'exit'.\n" << endl;
        }
    }

    return 0;
}