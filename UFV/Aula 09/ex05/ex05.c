# include <stdio.h>
# include <string.h>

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
    int numero;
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

void ler_arquivo(cad *a, int t) {

    FILE *arquivo;

    int p = 0;

    arquivo = fopen("agenda.bin", "rb");

    if (arquivo == NULL) {

        printf("Ainda nao existe um arquivo! Insira um cadastro para cria-lo automaticamente");
    } else {

        cad auxiliar[t];
        cad *ponteiro = auxiliar;

        while (fread(ponteiro, sizeof(cad), 1, arquivo) == 1) {

            strcpy(a[p].nome, ponteiro->nome);

            strcpy(a[p].email, ponteiro->email);

            strcpy(a[p].endereco.rua, ponteiro->endereco.rua);

            a[p].endereco.numero = ponteiro->endereco.numero;

            strcpy(a[p].endereco.complemento, ponteiro->endereco.complemento);

            strcpy(a[p].endereco.bairro, ponteiro->endereco.bairro);

            a[p].endereco.cep = ponteiro->endereco.cep;

            strcpy(a[p].endereco.cidade, ponteiro->endereco.cidade);

            strcpy(a[p].endereco.estado, ponteiro->endereco.estado);

            strcpy(a[p].endereco.pais, ponteiro->endereco.pais);

            a[p].telefone.ddd = ponteiro->telefone.ddd;

            a[p].telefone.numero = ponteiro->telefone.numero;

            a[p].aniversario.dia = ponteiro->aniversario.dia;

            a[p].aniversario.mes = ponteiro->aniversario.mes;

            a[p].aniversario.ano = ponteiro->aniversario.ano;

            strcpy(a[p].observacao, ponteiro->observacao);

            p++;
        }
    }

    fclose(arquivo);
}

void novo_cadastro(cad *a, int t, int p) {

    FILE *arquivo;

    arquivo = fopen("agenda.bin", "ab");

    if (arquivo == NULL) {

        printf("Impossivel abrir o arquivo");
    } else {

        printf("Nome: ");
        fgets(a[p].nome, 50, stdin);

        printf("Email: " );
        fgets(a[p].email, 50, stdin);

        printf("Endereco:\n");

        printf("\tRua: ");
        fgets(a[p].endereco.rua, 50, stdin);

        printf("\tNumero: ");
        scanf("%d", &a[p].endereco.numero);

        getchar();

        printf("\tComplemento: ");
        fgets(a[p].endereco.complemento, 50, stdin);

        printf("\tBairro: ");
        fgets(a[p].endereco.bairro, 50, stdin);

        printf("\tCEP: ");
        scanf("%d", &a[p].endereco.cep);

        getchar();

        printf("\tCidade: ");
        fgets(a[p].endereco.cidade, 50, stdin);

        printf("\tEstado: ");
        fgets(a[p].endereco.estado, 50, stdin);

        printf("\tPais: ");
        fgets(a[p].endereco.pais, 50, stdin);

        printf("Telefone:\n");

        printf("\tDDD: ");
        scanf("%d", &a[p].telefone.ddd);

        printf("\tNumero: ");
        scanf("%d", &a[p].telefone.numero);

        printf("Aniversario:\n");

        printf("\tDia: ");
        scanf("%d", &a[p].aniversario.dia);

        printf("\tMes: ");
        scanf("%d", &a[p].aniversario.mes);

        printf("\tAno: ");
        scanf("%d", &a[p].aniversario.ano);

        getchar();

        printf("Observacao: ");
        fgets(a[p].observacao, 50, stdin);

        //

        fwrite(a, sizeof(cad), 1, arquivo);
    }

    fclose(arquivo);
}

void pesquisar_nome(cad *a, int t, char n[], int t_n) {

    for (int contador = 0; contador < t; contador++) {

        if (strcmp(n, a[contador].nome) == 0) {

            printf("\n%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", a[contador].nome, a[contador].email, a[contador].endereco.rua, a[contador].endereco.numero, a[contador].endereco.complemento, a[contador].endereco.bairro, a[contador].endereco.cep, a[contador].endereco.cidade, a[contador].endereco.estado, a[contador].endereco.pais, a[contador].telefone.ddd, a[contador].telefone.numero, a[contador].aniversario.dia, a[contador].aniversario.mes, a[contador].aniversario.ano, a[contador].observacao);
        }
    }
}

void pesquisar_mes(cad *a, int t, int m) {

    for (int contador = 0; contador < t; contador++) {

        if (m == a[contador].aniversario.mes) {

            printf("\n%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", a[contador].nome, a[contador].email, a[contador].endereco.rua, a[contador].endereco.numero, a[contador].endereco.complemento, a[contador].endereco.bairro, a[contador].endereco.cep, a[contador].endereco.cidade, a[contador].endereco.estado, a[contador].endereco.pais, a[contador].telefone.ddd, a[contador].telefone.numero, a[contador].aniversario.dia, a[contador].aniversario.mes, a[contador].aniversario.ano, a[contador].observacao);
        }
    }
}

void imprimir_agenda(cad *a, int t) {

    FILE *arquivo;

    int total_registros = 0;

    arquivo = fopen("agenda.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        cad auxiliar;
        cad *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(cad), 1, arquivo) == 1) {

            total_registros++;
        }
    }

    fclose(arquivo);

    for (int contador = 0; contador < total_registros; contador++) {

        printf("\n%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", a[contador].nome, a[contador].email, a[contador].endereco.rua, a[contador].endereco.numero, a[contador].endereco.complemento, a[contador].endereco.bairro, a[contador].endereco.cep, a[contador].endereco.cidade, a[contador].endereco.estado, a[contador].endereco.pais, a[contador].telefone.ddd, a[contador].telefone.numero, a[contador].aniversario.dia, a[contador].aniversario.mes, a[contador].aniversario.ano, a[contador].observacao);
    }
}

int main() {

    cad agenda[100];

    ler_arquivo(agenda, 100);

    while (1) {

        int comando;

        printf("\n\n1 ) Inserir uma pessoa na agenda\n2 ) Pesquisar por um nome\n3 ) Buscar por mes de aniversario\n4 ) Imprimir a agenda\n5 ) Sair\n");

        printf("Digite a opcao: ");
        scanf("%d", &comando);

        if (comando == 5) {

            break;
        }

        if (comando == 1) {

            getchar();

            novo_cadastro(agenda, 100, 0);

            ler_arquivo(agenda, 100);
        } else if (comando == 2) {

            getchar();

            char nome[50];

            printf("Digite um nome: ");
            fgets(nome, 50, stdin);

            pesquisar_nome(agenda, 100, nome, 30);
        } else if (comando == 3) {

            int mes;

            printf("Digite o numero de um mes: ");
            scanf("%d", &mes);

            pesquisar_mes(agenda, 100, mes);
        } else if (comando == 4) {

            imprimir_agenda(agenda, 100);
        }
    }

    return 0;
}

