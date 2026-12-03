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

// criar uma função para cada opção do menu

void inserir_pessoa(cad *c) {

    getchar();

    printf("Digite o nome: ");
    fgets(c->nome, 50, stdin);

    printf("Email: ");
    fgets(c->email, 50, stdin);

    printf("Rua: ");
    fgets(c->endereco.rua, 50, stdin);

    printf("Numero: ");
    scanf("%d", &c->endereco.numero);

    getchar();

    printf("Complemento: ");
    fgets(c->endereco.complemento, 50, stdin);

    printf("Bairro: ");
    fgets(c->endereco.bairro, 50, stdin);

    printf("CEP: ");
    scanf("%d", &c->endereco.cep);

    getchar();

    printf("Cidade: ");
    fgets(c->endereco.cidade, 50, stdin);

    printf("Estado: ");
    fgets(c->endereco.estado, 50, stdin);

    printf("Pais: ");
    fgets(c->endereco.pais, 50, stdin);

    printf("DDD: ");
    scanf("%d", &c->telefone.ddd);

    printf("Numero de telefone: ");
    scanf("%d", &c->telefone.numero);

    printf("Dia do aniversario: ");
    scanf("%d", &c->aniversario.dia);

    printf("Mes: ");
    scanf("%d", &c->aniversario.mes);

    printf("Ano: ");
    scanf("%d", &c->aniversario.ano);

    getchar();

    printf("Observacao: ");
    fgets(c->observacao, 50, stdin);
}

void pesquisar_nome(int t_agenda, cad c[], int t_nome, char n[]) {

    for (int contador = 0; contador < t_agenda; contador++) {

        if (strcmp(n, c[contador].nome) == 0) {

            printf("%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", c[contador].nome, c[contador].email, c[contador].endereco.rua, c[contador].endereco.numero, c[contador].endereco.complemento, c[contador].endereco.bairro, c[contador].endereco.cep, c[contador].endereco.cidade, c[contador].endereco.estado, c[contador].endereco.pais, c[contador].telefone.ddd, c[contador].telefone.numero, c[contador].aniversario.dia, c[contador].aniversario.mes, c[contador].aniversario.ano, c[contador].observacao);
        }
    }
}

void pesquisar_mes(int t_agenda, cad c[], int m) {

    for (int contador = 0; contador < t_agenda; contador++) {

        if (c[contador].aniversario.mes == m) {

            printf("%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", c[contador].nome, c[contador].email, c[contador].endereco.rua, c[contador].endereco.numero, c[contador].endereco.complemento, c[contador].endereco.bairro, c[contador].endereco.cep, c[contador].endereco.cidade, c[contador].endereco.estado, c[contador].endereco.pais, c[contador].telefone.ddd, c[contador].telefone.numero, c[contador].aniversario.dia, c[contador].aniversario.mes, c[contador].aniversario.ano, c[contador].observacao);
        }
    }
}

void exibir_agenda(int t_agenda, cad c[]) {

    for (int contador = 0; contador < t_agenda; contador++) {

        printf("%s%s%s%d\n%s%s%d\n%s%s%s%d\n%d\n%d\n%d\n%d\n%s", c[contador].nome, c[contador].email, c[contador].endereco.rua, c[contador].endereco.numero, c[contador].endereco.complemento, c[contador].endereco.bairro, c[contador].endereco.cep, c[contador].endereco.cidade, c[contador].endereco.estado, c[contador].endereco.pais, c[contador].telefone.ddd, c[contador].telefone.numero, c[contador].aniversario.dia, c[contador].aniversario.mes, c[contador].aniversario.ano, c[contador].observacao);
    }
}

int main() {

    int total = 100;

    cad agenda[total];

    int comando = 0;

    int contador = -1;

    while (1) {

        do {

            printf("\n1 ) Inserir pessoa\n2 ) Pesquisar por nome\n3 ) Buscar por mes de aniversario\n4 ) Mostrar a agenda\n5 ) Sair\n");

            printf("Digite uma opcao: ");
            scanf("%d", &comando);
        } while ((comando > 5) || (comando < 1));

        if (comando == 5) {

            break;
        }

        char nome[50];

        int mes;

        switch (comando) {

            case 1:

                contador++;

                inserir_pessoa(&agenda[contador]);

                break;
            case 2:

                getchar();

                printf("Digite o nome para buscar: ");
                fgets(nome, 50, stdin);

                pesquisar_nome(contador + 1, agenda, 50, nome);

                break;
            case 3:

                printf("Digite o mes para buscar: ");
                scanf("%d", &mes);

                pesquisar_mes(contador + 1, agenda, mes);

                break;
            case 4:

                exibir_agenda(contador + 1, agenda);

                break;
        }
    }

    return 0;
}
