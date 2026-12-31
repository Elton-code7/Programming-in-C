# Programming in C

**[English](#english)** | **[Português](#português)**

---

## English

Exercises, tests and projects in C, developed during my first two semesters of programming studies.

### Repository structure

```mermaid
flowchart LR
    REPO[Programming-in-C] --> S1[1st-Semester]
    REPO --> S2[2st-Semester]
    REPO --> FINAL["FinalProjectProgI.c<br/>Final project"]

    S1 --> IF["List-If-else<br/>Conditionals"]
    S1 --> WS["List-WhileSwitch<br/>Loops and switch"]
    S1 --> FAM["List-FuctionArrayMatrix<br/>Functions, arrays and matrices"]
    S1 --> L4["List-4<br/>Matrices and strings"]
    S1 --> L5["List-5<br/>Functions, strings and matrices"]
    S1 --> LOOSE["Challenge.c, ProgrammingTest2.c, SimplePurchase.c<br/>Challenge, test and purchase system"]

    S2 --> L6["List-6-Struct<br/>Structs"]
    S2 --> L7["List7-Pointer<br/>Pointers"]
    S2 --> L8["List8<br/>Structs, pointers and functions"]

    FINAL <--> DATA[("medications.txt")]
```

### Final Project: Pharmacy Inventory Management System

A console program that manages the registration and inventory of medications in a pharmacy, using **dynamic memory allocation** and **data persistence in a text file**.

#### Data structure and memory

Each medication is stored in a `Medication` struct. Strings hold up to 249 characters plus the terminator.

| Field | Type | Description |
|---|---|---|
| `Code` | `int` | Unique numeric identifier |
| `MedName` | `char[250]` | Brand name or active ingredient |
| `Category` | `char[250]` | Class or category |
| `Manufacturer` | `char[250]` | Manufacturing laboratory |
| `IsGeneric` | `int` | 1 = Yes, 0 = No |
| `Quantity` | `int` | Quantity in stock |
| `Price` | `float` | Unit price |

The array of medications grows with `realloc` as records are inserted or loaded. Allocation failures are checked, and the memory is released with `free` before the program ends.

#### Menu

| Option | Feature | Description |
|---|---|---|
| 1 | Register | Adds a new medication |
| 2 | Edit | Finds a medication by code and updates all its data except the code |
| 3 | Remove | Finds a medication by code and removes it after confirmation (1 = Yes, 0 = No) |
| 4 | Search | Displays a medication by code, or reports that it was not found |
| 5 | Display All | Lists all medications, or reports that there are none |
| 0 | Exit | Ends the program |

#### Validation rules

- Two medications cannot have the same code.
- The name must contain at least one letter (A–Z or a–z), otherwise it is asked again.
- The generic field accepts only 0 or 1, and is asked again otherwise.
- A non-numeric code, quantity or price cancels the current operation.
- The newline captured by `fgets` is removed from strings.

#### File persistence (`medications.txt`)

- On startup, the program opens (or creates) the file and loads all records.
- If the file has a format error, or reading or allocation fails, the program shows an error and exits without overwriting the data.
- The file is saved after Register, Edit and Remove, in this format:

```text
Code: 1
Name: Dipyrone
Category: Analgesic
Manufacturer: EMS
Generic: 1
Quantity: 10
Price: 5.50
------------------------
```

### How to compile and run

You need a C compiler such as GCC.

```bash
git clone https://github.com/Elton-code7/Programming-in-C.git
cd Programming-in-C
gcc -Wall -Wextra -std=c11 FinalProjectProgI.c -o pharmacy
./pharmacy        # on Windows: pharmacy.exe
```

`medications.txt` is created in the folder where you run the program.

### Author

[Elton-code7](https://github.com/Elton-code7)

---

## Português

Exercícios, provas e projetos em C, desenvolvidos durante meus dois primeiros semestres de estudos em programação.

### Estrutura do repositório

```mermaid
flowchart LR
    REPO[Programming-in-C] --> S1[1st-Semester]
    REPO --> S2[2st-Semester]
    REPO --> FINAL["FinalProjectProgI.c<br/>Projeto final"]

    S1 --> IF["List-If-else<br/>Condicionais"]
    S1 --> WS["List-WhileSwitch<br/>Laços e switch"]
    S1 --> FAM["List-FuctionArrayMatrix<br/>Funções, vetores e matrizes"]
    S1 --> L4["List-4<br/>Matrizes e strings"]
    S1 --> L5["List-5<br/>Funções, strings e matrizes"]
    S1 --> LOOSE["Challenge.c, ProgrammingTest2.c, SimplePurchase.c<br/>Desafio, prova e sistema de compras"]

    S2 --> L6["List-6-Struct<br/>Structs"]
    S2 --> L7["List7-Pointer<br/>Ponteiros"]
    S2 --> L8["List8<br/>Structs, ponteiros e funções"]

    FINAL <--> DATA[("medications.txt")]
```

### Projeto Final: Sistema de Gerenciamento de Estoque de Farmácia

Programa de console que gerencia o cadastro e o estoque de medicamentos de uma farmácia, usando **alocação dinâmica de memória** e **persistência de dados em arquivo texto**.

#### Estrutura de dados e memória

Cada medicamento é armazenado em uma struct `Medication`. As strings comportam até 249 caracteres mais o terminador.

| Campo | Tipo | Descrição |
|---|---|---|
| `Code` | `int` | Identificador numérico único |
| `MedName` | `char[250]` | Nome comercial ou princípio ativo |
| `Category` | `char[250]` | Classe ou categoria |
| `Manufacturer` | `char[250]` | Laboratório fabricante |
| `IsGeneric` | `int` | 1 = Sim, 0 = Não |
| `Quantity` | `int` | Quantidade em estoque |
| `Price` | `float` | Preço unitário |

O vetor de medicamentos cresce com `realloc` conforme os registros são inseridos ou carregados. Falhas de alocação são verificadas, e a memória é liberada com `free` antes do encerramento.

#### Menu

As mensagens do programa são exibidas em inglês.

| Opção | Função | Descrição |
|---|---|---|
| 1 | Register (Cadastrar) | Adiciona um novo medicamento |
| 2 | Edit (Editar) | Busca pelo código e atualiza todos os dados, exceto o código |
| 3 | Remove (Remover) | Busca pelo código e remove após confirmação (1 = Sim, 0 = Não) |
| 4 | Search (Consultar) | Exibe um medicamento pelo código, ou informa que não foi encontrado |
| 5 | Display All (Listar todos) | Lista todos os medicamentos, ou informa que não há registros |
| 0 | Exit (Sair) | Encerra o programa |

#### Regras de validação

- Não é permitido cadastrar dois medicamentos com o mesmo código.
- O nome deve conter pelo menos uma letra (A–Z ou a–z); caso contrário, é solicitado novamente.
- O campo genérico aceita apenas 0 ou 1; caso contrário, é solicitado novamente.
- Um código, quantidade ou preço não numérico cancela a operação atual.
- O `\n` capturado pelo `fgets` é removido das strings.

#### Persistência em arquivo (`medications.txt`)

- Ao iniciar, o programa abre (ou cria) o arquivo e carrega todos os registros.
- Se houver erro de formatação, ou falha na leitura ou na alocação, o programa exibe um erro e encerra sem sobrescrever os dados.
- O arquivo é salvo após cadastrar, editar ou remover, neste formato:

```text
Code: 1
Name: Dipirona
Category: Analgésico
Manufacturer: EMS
Generic: 1
Quantity: 10
Price: 5.50
------------------------
```

### Como compilar e executar

É necessário um compilador C, como o GCC.

```bash
git clone https://github.com/Elton-code7/Programming-in-C.git
cd Programming-in-C
gcc -Wall -Wextra -std=c11 FinalProjectProgI.c -o pharmacy
./pharmacy        # no Windows: pharmacy.exe
```

O arquivo `medications.txt` é criado na pasta onde o programa for executado.

### Autor

[Elton-code7](https://github.com/Elton-code7)
