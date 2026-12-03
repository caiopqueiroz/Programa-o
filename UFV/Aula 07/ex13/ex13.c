# include <stdio.h>
# include <string.h>

int main() {

    // estrutura que simule uma agenda de telefones

    typedef struct {

        char rua[50];
        int numero;
        char complemento[50];
        char bairro[50];
        int cep;
        char cidade[50];
        char estado[50];
        char pais[50];
    } end;

    typedef struct {

        int ddd;
        int telefone;
    } tel;

    typedef struct {

        int dia;
        int mes;
        int ano;
    } ani;

    typedef struct {

        char nome[50];
        char email[50];
        end endereco;
        tel telefone;
        ani aniversario;
        char observacao[50];
    } cad;

    cad agenda[100];

    int total = 0;

    // criar um menu principal com 5 opções

    while (1) {

        int comando;

        printf("\n1 ) Inserir pessoa\n2 ) Pesquisar pessoa\n3 ) Buscar por mes\n4 ) Ver agenda completa\n5 ) Sair");
        printf("\nOpcao: ");
        scanf("%d", &comando);

        getchar();

        if (comando == 5) {

            break;
        }

        if (comando == 1) {

            printf("\nNOVO REGISTRO\n");

            printf("Nome: ");
            fgets(agenda[total].nome, 50, stdin);

            printf("Email: ");
            fgets(agenda[total].email, 50, stdin);

            printf("Endereco:\n");
            printf("\tRua: ");
            fgets(agenda[total].endereco.rua, 50, stdin);

            printf("\tNumero: ");
            scanf("%d", &agenda[total].endereco.numero);

            getchar();

            printf("\tComplemento: ");
            fgets(agenda[total].endereco.complemento, 50, stdin);

            printf("\tBairro: ");
            fgets(agenda[total].endereco.bairro, 50, stdin);

            printf("\tCEP: ");
            scanf("%d", &agenda[total].endereco.cep);

            getchar();

            printf("\tCidade: ");
            fgets(agenda[total].endereco.cidade, 50, stdin);

            printf("\tEstado (sigla): ");
            fgets(agenda[total].endereco.estado, 50, stdin);

            printf("\tPais: ");
            fgets(agenda[total].endereco.pais, 50, stdin);

            printf("Telefone:\n");
            printf("\tDDD: ");
            scanf("%d", &agenda[total].telefone.ddd);

            printf("\tNumero: ");
            scanf("%d", &agenda[total].telefone.telefone);

            printf("Data de aniversario:\n");
            printf("\tDia: ");
            scanf("%d", &agenda[total].aniversario.dia);

            printf("\tMes: ");
            scanf("%d", &agenda[total].aniversario.mes);

            printf("\tAno: ");
            scanf("%d", &agenda[total].aniversario.ano);

            getchar();

            printf("Observacoes: ");
            fgets(agenda[total].observacao, 50, stdin);

            total++;
        }

        if (comando == 2) {

            char nome[50];

            printf("\nNome: ");
            fgets(nome, 50, stdin);

            for (int contador = 0; contador < total; contador++) {

                if (strcmp(nome, agenda[contador].nome) == 0) {

                    printf("\n%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", agenda[contador].nome, agenda[contador].email, agenda[contador].endereco.rua, agenda[contador].endereco.numero, agenda[contador].endereco.complemento, agenda[contador].endereco.bairro, agenda[contador].endereco.cep, agenda[contador].endereco.cidade, agenda[contador].endereco.estado, agenda[contador].endereco.pais, agenda[contador].telefone.ddd, agenda[contador].telefone.telefone, agenda[contador].aniversario.dia, agenda[contador].aniversario.mes, agenda[contador].aniversario.ano, agenda[contador].observacao);
                }
            }
        }

        if (comando == 3) {

            int mes;

            printf("\nMes: ");
            scanf("%d", &mes);

            for (int contador = 0; contador < total; contador++) {

                if (agenda[contador].aniversario.mes == mes) {

                    printf("\n%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", agenda[contador].nome, agenda[contador].email, agenda[contador].endereco.rua, agenda[contador].endereco.numero, agenda[contador].endereco.complemento, agenda[contador].endereco.bairro, agenda[contador].endereco.cep, agenda[contador].endereco.cidade, agenda[contador].endereco.estado, agenda[contador].endereco.pais, agenda[contador].telefone.ddd, agenda[contador].telefone.telefone, agenda[contador].aniversario.dia, agenda[contador].aniversario.mes, agenda[contador].aniversario.ano, agenda[contador].observacao);
                }
            }
        }

        if (comando == 4) {

            for (int contador = 0; contador < total; contador++) {

                printf("\nCADASTRO DO %s", agenda[contador].nome);
                printf("%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", agenda[contador].nome, agenda[contador].email, agenda[contador].endereco.rua, agenda[contador].endereco.numero, agenda[contador].endereco.complemento, agenda[contador].endereco.bairro, agenda[contador].endereco.cep, agenda[contador].endereco.cidade, agenda[contador].endereco.estado, agenda[contador].endereco.pais, agenda[contador].telefone.ddd, agenda[contador].telefone.telefone, agenda[contador].aniversario.dia, agenda[contador].aniversario.mes, agenda[contador].aniversario.ano, agenda[contador].observacao);
            }
        }
    }

    return 0;
}
