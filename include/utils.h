#include <string>
#include <iostream>
#include <vector>
#include <fstream>


using namespace std;

typedef struct dado{
    string identificador;
    string setor;
    string chaves[5];
} Dado;

void quickSortChaves(string chaves[], int low, int high);

void swapChaves(Dado &a, Dado &b);

void swapStrings(string &a, string &b);

void quickSortDadosPorSetor(vector<Dado> &dados, int low, int high);

int partitionPorSetor(vector<Dado> &dados, int low, int high);

void printDados(const vector<Dado> &dados, int size);

int partition(string chaves[], int low, int high);

void readDadosFromFile(const string &filename, vector<Dado> &dados);

// Funções de busca binária
int buscaBinariaPorChaveNoArray(string chaves[], const string &alvo, int n);

void buscaPorChave(const vector<Dado> &dados, const string &chave);

void buscaPorSetor(const vector<Dado> &dados, const string &setor);

// Função auxiliar para remover espaços em branco
string trimString(const string &str);

// Função para ordenar por identificador
void quickSortDadosPorIdentificador(vector<Dado> &dados, int low, int high);

int partitionPorIdentificador(vector<Dado> &dados, int low, int high);

// Função para limpar a tela
void limparTela();