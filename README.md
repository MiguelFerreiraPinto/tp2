# tp1
trabalho pratico 1 da materia de estrutura de dados

# Descrição
Sistema de busca de departamentos com palavras-chave usando algoritmos de ordenação (Quick Sort) e busca binária.

# Uso

## Usando make
``` 
make clean
make all
./bin/tp.out dados.txt
``` 

##  Usando terminal
```
 mkdir bin 
 g++ -Wall -std=c++17 -Iinclude src/*.cpp -o bin/tp.out
 ./bin/tp.out dados.txt
``` 

# Casos de Uso

## 1. Compilação e Execução

O programa executa a partir da linha de comando, passando o arquivo de dados como argumento:

```bash
./bin/tp.out dados.txt
```

## 2. Menu Principal

Ao iniciar, o programa exibe um menu com 3 opções:

```
Menu:
1. Buscar por palavra-chave
2. Buscar por departamento
3. Exibir todos os departamentos
```

## 3. Casos de Uso Específicos

### Caso 1: Buscar por Palavra-Chave
- **Opção**: `1`
- **Descrição**: Procura uma palavra-chave no arquivo de dados
- **Exemplo**:
  ```
  Digite 'exit' para sair ou escolha uma opção: 1
  Digite a palavra-chave a buscar: SALÁRIO
  
  Procurando pela chave: "SALÁRIO"
  ======================================
  Encontrada no Departamento:
    Identificador: 003
    Setor: PESSOAL
  ======================================
  ```
- **Implementação**: Usa busca binária para procurar eficientemente em cada array de chaves
- **Complexidade**: O(n log m) onde n = número de departamentos, m = número de chaves (5)

### Caso 2: Buscar por Departamento
- **Opção**: `2`
- **Descrição**: Procura um departamento pelo nome do setor e exibe seus dados
- **Exemplo**:
  ```
  Digite 'exit' para sair ou escolha uma opção: 2
  Digite o nome do departamento a buscar: PESSOAL
  
  Procurando pelo Departamento: "PESSOAL"
  ======================================
  Departamento encontrado:
    Identificador: 003
    Setor: PESSOAL
    Palavras-chave: CONTRATAÇÃO, DESLIGAMENTO, PROMOÇÃO, SALÁRIO, VAGAS
  ======================================
  ```
- **Implementação**: Usa busca binária nos dados ordenados por setor
- **Complexidade**: O(log n) onde n = número de departamentos

### Caso 3: Exibir Todos os Departamentos
- **Opção**: `3`
- **Descrição**: Lista todos os departamentos ordenados por identificador (001, 002, ...)
- **Exemplo**:
  ```
  Digite 'exit' para sair ou escolha uma opção: 3
  
  ========== TODOS OS DEPARTAMENTOS (Ordenado por ID) ==========
  Identificador: 001, Setor: FINANCEIRO, Chaves: DESPESAS GASTOS INVESTIMENTO LUCRO RENDA 
  Identificador: 002, Setor: CONTABILIDADE, Chaves: BALANCETE BALANÇO ENTRADA RAZÃO SAÍDA 
  ...
  ```
- **Implementação**: Cria uma cópia dos dados e ordena por ID usando Quick Sort
- **Complexidade**: O(n log n) onde n = número de departamentos

### Caso 4: Sair do Programa
- **Comando**: `exit`
- **Descrição**: Encerra o programa em qualquer momento
- **Uso**: Digite `exit` no menu principal ou durante qualquer busca

## 4. Fluxo de Uso

1. **Iniciar**: `./bin/tp.out dados.txt`
2. **Ver menu**: Escolher opção (1, 2, 3 ou exit)
3. **Realizar ação**: Executar a busca desejada
4. **Resultado**: Visualizar o resultado com formatação clara
5. **Continuar**: Apertar Enter para voltar ao menu
6. **Repetir**: Fazer novas buscas ou sair com `exit`

## 5. Formato do Arquivo de Entrada

O arquivo `dados.txt` deve ter o seguinte formato:

```
ID SETOR CHAVE1 CHAVE2 CHAVE3 CHAVE4 CHAVE5
001 FINANCEIRO INVESTIMENTO RENDA GASTOS DESPESAS LUCRO
002 CONTABILIDADE BALANÇO BALANCETE RAZÃO ENTRADA SAÍDA
...
```

## 6. Recursos Implementados

- ✅ **Quick Sort**: Ordenação de dados por setor e identificador
- ✅ **Busca Binária**: Busca eficiente por palavra-chave e departamento
- ✅ **Interface Interativa**: Menu com feedback visual
- ✅ **Limpeza de Tela**: Experiência de usuário melhorada
- ✅ **Tratamento de Erros**: Validação de entrada e mensagens claras
- ✅ **Compatibilidade**: Funciona em Windows (WSL) e Linux 
