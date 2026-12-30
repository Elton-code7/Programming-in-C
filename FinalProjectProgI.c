#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define Max 250

typedef struct {

    char NomeDoMed[Max];
    char Categoria[Max];
    char Fabricante[Max];
    int Generico;
    int Quantidade;
    float Preco;
    int Codigo;

}Farmacia;

void LimparBuffer(){

    int f;
    while ((f = getchar()) != '\n' && f != EOF);
}

void RemoveBarraN(char texto[]){
    texto[strcspn(texto, "\n")] = '\0';
}

void CadastroMed(Farmacia **medic, int *quant){
    Farmacia *novo_vet;

    novo_vet = realloc(*medic, ((size_t)*quant + 1) * sizeof(Farmacia));

    if (novo_vet == NULL){
        printf("ERRO: Memória insuficiente \n");
        return;
    }

        *medic = novo_vet;
        
        printf("Digite o código:\n");
            if (scanf("%i", &(*medic)[*quant].Codigo) != 1){
                printf("Entrada inválida.\n");
                LimparBuffer();
                return;
            }
            LimparBuffer();
            for (int i = 0; i < *quant; i++){
                if ((*medic)[i].Codigo == (*medic)[*quant].Codigo){
                    printf("Já existe um medicamento com esse código.\n");
                    return;
                }
            }
        
        while(1){
            printf("Digite o nome do medicamento:\n");
            fgets((*medic)[*quant].NomeDoMed, sizeof((*medic)[*quant].NomeDoMed), stdin);
            RemoveBarraN((*medic)[*quant].NomeDoMed);

            int temLetra = 0;

            for (int i = 0; (*medic)[*quant].NomeDoMed[i] != '\0'; i++){
                char caractere = (*medic)[*quant].NomeDoMed[i];

                if ((caractere >= 'A' && caractere <= 'Z') ||
                    (caractere >= 'a' && caractere <= 'z')){
                    temLetra = 1;
                    break;
                }
            }

            if (temLetra == 0){
                printf("Nome inválido.\n");
                continue;
            }
            break;
        }

        printf("Categoria:\n");
        fgets((*medic)[*quant].Categoria, sizeof((*medic)[*quant].Categoria), stdin);
        RemoveBarraN((*medic)[*quant].Categoria);

        printf("Digite o Fabricante:\n");
        fgets((*medic)[*quant].Fabricante, sizeof((*medic)[*quant].Fabricante), stdin);
        RemoveBarraN((*medic)[*quant].Fabricante);

        while(1){
            printf("É Generico\n 1 -> Sim  e  0 -> Não:\n");
            if(scanf("%i", &(*medic)[*quant].Generico) != 1){
                printf("Entrada inválida.\n");
                LimparBuffer();
                continue;
            }
            if ((*medic)[*quant].Generico != 1 && (*medic)[*quant].Generico != 0){
                printf("Entrada inválida. Digite 1 ou 0.\n");
                LimparBuffer();
                continue;
            }
            break;
        }    

        printf("Digite a Quantidade:\n");
        if (scanf("%i", &(*medic)[*quant].Quantidade) != 1){
            printf("Entrada inválida.\n");
            LimparBuffer();
            return;
        }

        printf("Digite o preço do medicamento:\n");
        if (scanf("%f", &(*medic)[*quant].Preco) != 1){
            printf("Entrada inválida.\n");
            LimparBuffer();
            return;
        }

        (*quant)++;

        printf("Medicamento cadastrado \n");
}

void ConsultarMed(Farmacia *medic, int quant){
    int cod;

    printf("Digite o código do medicamento:\n");
    if (scanf("%i", &cod) != 1){
        printf("Entrada inválida.\n");
        LimparBuffer();
        return;
    }

    for (int i = 0; i < quant; i++){
        if (medic[i].Codigo == cod){
            printf("Código: %i\n", medic[i].Codigo);
            printf("Nome: %s\n", medic[i].NomeDoMed);
            printf("Categoria: %s\n", medic[i].Categoria);
            printf("Fabricante: %s\n", medic[i].Fabricante);
            printf("Generico: %i\n", medic[i].Generico);
            printf("Quantidade: %i\n", medic[i].Quantidade);
            printf("Preço: %.2f\n", medic[i].Preco);
            return;
        }
    }

    printf("Medicamento não encontrado \n");
}

void EditarMed(Farmacia *medic, int quant){
    int cod;

    printf("Digite o código do medicamento:\n");
    if (scanf("%i", &cod) != 1){
        printf("Entrada inválida.\n");
        LimparBuffer();
        return;
    }
    LimparBuffer();

    for (int i = 0; i < quant; i++){
        if (medic[i].Codigo == cod){
            
            while(1){
                printf("Digite o novo nome do medicamento:\n");
                fgets(medic[i].NomeDoMed, sizeof(medic[i].NomeDoMed), stdin);
                RemoveBarraN(medic[i].NomeDoMed);

                int temLetra = 0;

                for (int j = 0; medic[i].NomeDoMed[j] != '\0'; j++){
                    char caractere = medic[i].NomeDoMed[j];

                    if ((caractere >= 'A' && caractere <= 'Z') || (caractere >= 'a' && caractere <= 'z')){
                        temLetra = 1;
                        break;
                    }
                }

                if (temLetra == 0){
                    printf("Nome inválido.\n");
                    continue;
                }
                break;
            }

            printf("Digite a nova categoria:\n");
            fgets(medic[i].Categoria, sizeof(medic[i].Categoria), stdin);
            RemoveBarraN(medic[i].Categoria);

            printf("Digite o novo fabricante:\n");
            fgets(medic[i].Fabricante, sizeof(medic[i].Fabricante), stdin);
            RemoveBarraN(medic[i].Fabricante);
            
            while(1){
                printf("É Generico\n 1 -> Sim  e  0 -> Não:\n");
                if(scanf("%i", &medic[i].Generico) != 1){
                    printf("Entrada inválida.\n");
                    LimparBuffer();
                    continue;
                }
                if (medic[i].Generico != 1 && medic[i].Generico != 0){
                    printf("Entrada inválida. Digite 1 ou 0.\n");
                    LimparBuffer();
                    continue;
                }
                break;
            }

            printf("Digite a nova quantidade:\n");
            if (scanf("%i", &medic[i].Quantidade) != 1){
                printf("Entrada inválida.\n");
                LimparBuffer();
                return;
            }
            printf("Digite o novo valor:\n");
            if (scanf("%f", &medic[i].Preco) != 1){
                printf("Entrada inválida.\n");
                LimparBuffer();
                return;
            }

            printf("Medicamento atualizado.\n");
            return;
        }
    }

    printf("Medicamento não encontrado.\n");
}
//
void RemoverMed(Farmacia **medic, int *quant){
    int cod;
    while(1){
        printf("Digite o código do medicamento:\n");
        if (scanf("%i", &cod) != 1){
            printf("Entrada inválida.\n");
            LimparBuffer();
            return;
        }
        for (int i = 0; i < *quant; i++){
            if ((cod == (*medic)[i].Codigo)){
                
                while(1){
                    printf("Tem certeza que deseja remover este medicamento? (1 - Sim, 0 - Não):\n");
                    int confirmacao;
                    scanf("%i", &confirmacao);
                    if (confirmacao != 1 && confirmacao != 0){
                        printf("Opção inválida.\n");
                        LimparBuffer();
                        continue;
                    }else if (confirmacao == 1){

                        for (int i = 0; i < *quant; i++){
                            if ((*medic)[i].Codigo == cod){
                                for (int j = i; j < *quant - 1; j++){
                                    (*medic)[j] = (*medic)[j + 1];
                                }
                                (*quant)--;
                                printf("Medicamento removido.\n");
                                return;
                            }
                        }
                    }else{
                        printf("Remoção cancelada.\n");
                        return;
                    }
                }
            }
        }
        

        printf("Medicamento não encontrado.\n");
    break;
    }
}

void ExibirTodos(Farmacia *medic, int quant){
    if (quant == 0){
        printf("Nenhum medicamento cadastrado.\n");
        return;
    }
    for (int i = 0; i < quant; i++){
        printf("Código: %i\n", medic[i].Codigo);
        printf("Nome: %s\n", medic[i].NomeDoMed);
        printf("Categoria: %s\n", medic[i].Categoria);
        printf("Fabricante: %s\n", medic[i].Fabricante);
        printf("Generico: %i\n", medic[i].Generico);
        printf("Quantidade: %i\n", medic[i].Quantidade);
        printf("Preço: %.2f\n", medic[i].Preco);
        printf("------------------------\n");
    }
}

void salvarArquivo(Farmacia *medic, int quant){
    FILE *arquivo = fopen("medicamentos.txt", "w");
    if (arquivo == NULL){
        printf("Erro ao abrir o arquivo para gravação.\n");
        return;
    }
    for (int i = 0; i < quant; i++){
        fprintf(arquivo, "Código: %i\n", medic[i].Codigo);
        fprintf(arquivo, "Nome: %s\n", medic[i].NomeDoMed);
        fprintf(arquivo, "Categoria: %s\n", medic[i].Categoria);
        fprintf(arquivo, "Fabricante: %s\n", medic[i].Fabricante);
        fprintf(arquivo, "Generico: %i\n", medic[i].Generico);
        fprintf(arquivo, "Quantidade: %i\n", medic[i].Quantidade);
        fprintf(arquivo, "Preço: %.2f\n", medic[i].Preco);
        fprintf(arquivo, "------------------------\n");
    }

    fclose(arquivo);
}

int carregarArquivo(Farmacia **medic, int *quant){
    FILE *arquivo = fopen("medicamentos.txt", "a+");
    if (arquivo == NULL){
        printf("Erro ao abrir o arquivo de medicamentos.\n");
        return 0;
    }
    rewind(arquivo);

    Farmacia registro;
    char linha[Max + 30];
    while (fgets(linha, sizeof(linha), arquivo) != NULL){
        if (sscanf(linha, "Código: %i", &registro.Codigo) != 1
            || fscanf(arquivo,
                "Nome: %249[^\n]\nCategoria: %249[^\n]\nFabricante: %249[^\n]\n"
                "Generico: %i\nQuantidade: %i\nPreço: %f\n",
                registro.NomeDoMed, registro.Categoria, registro.Fabricante,
                &registro.Generico, &registro.Quantidade, &registro.Preco) != 6
            || fgets(linha, sizeof(linha), arquivo) == NULL
            || strcmp(linha, "------------------------\n") != 0){
            printf("Erro no formato do arquivo. Os dados não serão sobrescritos.\n");
            fclose(arquivo);
            return 0;
        }

        Farmacia *novo_vet = realloc(*medic, ((size_t)*quant + 1) * sizeof(Farmacia));
        if (novo_vet == NULL){
            printf("ERRO: Memória insuficiente\n");
            fclose(arquivo);
            return 0;
        }
        *medic = novo_vet;
        (*medic)[*quant] = registro;
        (*quant)++;
    }

    int sucesso = !ferror(arquivo);
    fclose(arquivo);
    return sucesso;
}

int main(){
    Farmacia *medic = NULL;

    int quant = 0, opcao = -1;

    if (!carregarArquivo(&medic, &quant)){
        free(medic);
        return 1;
    }

    do{
        printf("1 - Cadastrar\n");
        printf("2 - Editar\n");
        printf("3 - Remover\n");
        printf("4 - Consultar\n");
        printf("5 - Exibir Todos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção:\n");
        scanf("%i", &opcao);
         
        LimparBuffer();

        switch(opcao){

            case 1: 
            CadastroMed(&medic, &quant); 
            salvarArquivo(medic, quant); 
            break;

            case 2: 
            EditarMed(medic, quant); 
            salvarArquivo(medic, quant); 
            break;

            case 3: 
            RemoverMed(&medic, &quant); 
            salvarArquivo(medic, quant); 
            break;

            case 4: 
            ConsultarMed(medic, quant); 
            break;

            case 5: 
            ExibirTodos(medic, quant); 
            break;

            case 0: 
            printf("Saindo do layout\n"); 
            break;

            default: 
            printf("Opção inválida\n"); 
            break;
        }
    }while(opcao != 0);

    free(medic);

    return 0;
}