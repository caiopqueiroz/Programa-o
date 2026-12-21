# include <stdio.h>
# include <string.h>

// Lista de tarefas

// Funções para: 1 ) Adicionar tarefa 2 ) Marcar como concluída 3 ) Salvar em um arquivo

// Fluxo do programa:
// Se não existir um arquivo de lista, criar um

// Se o arquivo estiver vazio: opção única já selecionada - Adicionar tarefa

// Ao adicionar uma tarefa, sempre perguntar se deseja já marcá-la como concluída, depois salvá-la no arquivo automaticamente

// Depois disso, as 2 primeiras opções já estarão disponíveis

// 1 ) Ler uma string - tratar - marcar ou não como concluída - salvar no arquivo
// 2 ) Exibir as informações no arquivo - pedir ao usuário o índice da tarefa para marcar como concluída - marcar - salvar no arquivo

// Passo-a-passo para marcar a tarefa como concluída: Criar um vetor do tamanho do arquivo - prêenche-lo com todos as tarefas do arquivo - alterar o status da tarefa em questão nesse vetor - sobrescrever o arquivo com esse vetor

typedef struct {

    int numero;
    char texto[70];
    int status; // 1 para concluída e 0 para não
} tar;

int arquivo_existe() {

    FILE *arquivo;

    arquivo = fopen("lista.bin", "rb");

    if (arquivo == NULL) {

        return 0;
    } else {

        return 1;
    }

    fclose(arquivo);
}

void criar_arquivo() {

    FILE *arquivo;

    arquivo = fopen("lista.bin", "ab");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    }

    fclose(arquivo);
}

int total_tarefas_arquivo() {

    int total_tarefas = 0;

    FILE *arquivo;

    arquivo = fopen("lista.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        tar auxiliar;
        tar *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(tar), 1, arquivo) == 1) {

            total_tarefas++;
        }
    }

    fclose(arquivo);

    return total_tarefas;
}

int ler_opcao() {

    int comando;

    printf("Opcao: ");
    scanf("%d", &comando);

    while ((comando != 1) && (comando != 2)) {

        printf("Opcao invalida. Digite novamente.\n");

        printf("Opcao: ");
        scanf("%d", &comando);
    }

    return comando;
}

int escolha_opcao() {

     printf("\n1 ) Adicionar nova tarefa\n2 ) Marcar tarefa como concluida\n");

     int comando = ler_opcao();

     return comando;
}

tar ler_tarefa() {

    tar tarefa;

    tarefa.numero = total_tarefas_arquivo() + 1;

    printf("Descreva a tarefa (max 70 caracteres): ");
    fgets(tarefa.texto, 70, stdin);
    tarefa.texto[strcspn(tarefa.texto, "\n")] = '\0';

    printf("Deseja ja marca-la como concluida?\n1 ) SIM\n2 ) NAO\n");
    tarefa.status = ler_opcao();

    return tarefa;
}

void salvar_tarefa_no_arquivo(tar *t) {

    FILE *arquivo;

    arquivo = fopen("lista.bin", "ab");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        fwrite(t, sizeof(tar), 1, arquivo);
    }

    fclose(arquivo);
}

void exibir_arquivo() {

    FILE *arquivo;

    arquivo = fopen("lista.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        tar auxiliar;
        tar *ponteiro = &auxiliar;

        printf("LEGENDA:\n1 - TAREFA CONCLUIDA\n2 - TAREFA NAO CONCLUIDA\nLista de tarefas no arquivo:\n");

        while (fread(ponteiro, sizeof(tar), 1, arquivo) == 1) {

            printf("\t%d ) %s - %d\n", ponteiro->numero, ponteiro->texto, ponteiro->status);
        }
    }

    fclose(arquivo);
}

int indice_tarefa_para_alterar() {

    int indice;

    printf("Indice: ");
    scanf("%d", &indice);

    while ((indice < 1) || (indice > total_tarefas_arquivo())) {

        printf("Indice inexistente. Digite novamente.\n");

        printf("Indice: ");
        scanf("%d", &indice);
    }

    return indice;
}

void preencher_vetor_de_tarefas(tar *t) {

    FILE *arquivo;

    arquivo = fopen("lista.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        tar auxiliar;
        tar *ponteiro = &auxiliar;

        int contador = 0;

        while (fread(ponteiro, sizeof(tar), 1, arquivo) == 1) {

            t[contador].numero = ponteiro->numero;

            strcpy(t[contador].texto, ponteiro->texto);

            t[contador].status = ponteiro->status;

            contador++;
        }
    }

    fclose(arquivo);
}

void alterar_status_tarefa(tar *t, int i) {

    for (int contador = 0; contador < total_tarefas_arquivo(); contador++) {

        if (t[contador].numero == i) {

            if (t[contador].status == 1) {

                printf("Tarefa ja marcada como concluida\n");
            } else {

                t[contador].status = 1;

                printf("Pronto. A tarefa acaba de ser marcada como concluida\n");
            }
        }
    }
}

void preencher_arquivo_com_vetor(tar *t) {

    int tamanho = total_tarefas_arquivo();

    FILE *arquivo;

    arquivo = fopen("lista.bin", "wb");

    fclose(arquivo);

    for (int contador = 0; contador < tamanho; contador++) {

        salvar_tarefa_no_arquivo(&t[contador]);
    }
}

int main() {

    // VERIFICANDO SE O ARQUIVO EXISTE E CRIANDO SE NECESSÁRIO
    if (!arquivo_existe()) {

        criar_arquivo();
    }

    while (1) {

        // VERIFICANDO SE É A PRIMEIRA EXECUÇÃO DO PROGRAMA
        int primeira_execucao = 1;

        if (total_tarefas_arquivo() != 0) {

            primeira_execucao = 0;
        }

        if (primeira_execucao) {

            printf("Primeira execucao do programa. Cadastre sua primeira tarefa!\n");

            tar tarefa = ler_tarefa();
            salvar_tarefa_no_arquivo(&tarefa);
            printf("Tarefa salva com sucesso.\n");
        }

        if (!primeira_execucao) {

            int comando = escolha_opcao();
            tar tarefa;

            switch (comando) {

            case 1:

                // ADICIONAR NOVA TAREFA
                getchar();
                tarefa = ler_tarefa();
                salvar_tarefa_no_arquivo(&tarefa);
                printf("Tarefa salva com sucesso.\n");

                break;
            case 2:

                // MARCAR TAREFA COMO CONCLUÍDA
                exibir_arquivo();

                int indice = indice_tarefa_para_alterar();
                tar tarefas[total_tarefas_arquivo()];

                preencher_vetor_de_tarefas(tarefas);
                alterar_status_tarefa(tarefas, indice);
                preencher_arquivo_com_vetor(tarefas);

                break;
            }
        }
    }

    return 0;
}
