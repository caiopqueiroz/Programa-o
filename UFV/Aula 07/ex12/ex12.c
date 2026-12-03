# include <stdio.h>
# include <string.h>

int main() {

    typedef struct {

        char rua[50];
        char bairro[50];
        char cidade[50];
        char estado[50];
        int cep;
    } end;

    typedef struct {

        char nome[50];
        end endereco;
        float salario;
        long int identidade;
        long int cpf;
        char estado_civil[50];
        int telefone;
        int idade;
        char sexo[50];
    } cad;

    int total = 1;

    cad cadastros[total];

    int identidade_alfa;

    printf("Digite o numero de uma identidade: ");
    scanf("%d", &identidade_alfa);

    getchar();

    char cidade[50];

    printf("Digite o nome de uma cidade: ");
    fgets(cidade, 50, stdin);

    for (int contador = 0; contador < total; contador++) {

        printf("CADASTRO %d\n", contador + 1);

        printf("Nome: ");
        fgets(cadastros[contador].nome, 50, stdin);

        printf("Endereco:\n");

        printf("\tRua: ");
        fgets(cadastros[contador].endereco.rua, 50, stdin);

        printf("\tBairro: ");
        fgets(cadastros[contador].endereco.bairro, 50, stdin);

        printf("\tCidade: ");
        fgets(cadastros[contador].endereco.cidade, 50, stdin);

        printf("\tEstado (sigla): ");
        fgets(cadastros[contador].endereco.estado, 2, stdin);

        getchar();

        printf("\tCEP: ");
        scanf("%d", &cadastros[contador].endereco.cep);

        printf("Salario: R$");
        scanf("%f", &cadastros[contador].salario);

        printf("Numero identidade: ");
        scanf("%ld", &cadastros[contador].identidade);

        printf("CPF: ");
        scanf("%ld", &cadastros[contador].cpf);

        getchar();

        printf("Estado civil: ");
        fgets(cadastros[contador].estado_civil, 50, stdin);

        printf("Telefone: ");
        scanf("%d", &cadastros[contador].telefone);

        printf("Idade: ");
        scanf("%d", &cadastros[contador].idade);

        getchar();

        printf("Sexo (M/F): ");
        fgets(cadastros[contador].sexo, 50, stdin);
    }

    // mostrar: nome, identidade e idade da pessoa com a maior idade cadastrada

    int maior;

    char nome[50];

    long int identidade;

    for (int contador = 0; contador < total; contador++) {

        if (contador == 0) {

            maior = cadastros[contador].idade;

            strcpy(nome, cadastros[contador].nome);

            identidade = cadastros[contador].identidade;
        } else {

            if (cadastros[contador].idade > maior) {

                maior = cadastros[contador].idade;

                strcpy(nome, cadastros[contador].nome);

                identidade = cadastros[contador].identidade;
            }
        }
    }

    printf("\n%s%ld %d\n", nome, identidade, maior);

    printf("\n");
    for (int contador = 0; contador < total; contador++) {

        if (cadastros[contador].sexo[0] == 'M') {

            printf("%s", cadastros[contador].nome);
        }
    }

    printf("\n");
    for (int contador = 0; contador < total; contador++) {

        if (cadastros[contador].salario > 1000) {

            printf("%sR$%.2f", cadastros[contador].nome, cadastros[contador].salario);
        }
    }

    printf("\n");
    for (int contador = 0; contador < total; contador++) {

        if (cadastros[contador].identidade == identidade_alfa) {

            printf("%s%s%s%s%s\n%d\nR$%.2f\n%ld\n%ld\n%s%d\n%d\n%s", cadastros[contador].nome, cadastros[contador].endereco.rua, cadastros[contador].endereco.bairro, cadastros[contador].endereco.cidade, cadastros[contador].endereco.estado, cadastros[contador].endereco.cep, cadastros[contador].salario, cadastros[contador].identidade, cadastros[contador].cpf, cadastros[contador].estado_civil, cadastros[contador].telefone, cadastros[contador].idade, cadastros[contador].sexo);
        }
    }

    printf("\n");
    for (int contador = 0; contador < total; contador++) {

        if (strcmp(cidade, cadastros[contador].endereco.cidade) == 0) {

            printf("%s%s%s%s%s\n%d\nR$%.2f\n%ld\n%ld\n%s%d\n%d\n%s", cadastros[contador].nome, cadastros[contador].endereco.rua, cadastros[contador].endereco.bairro, cadastros[contador].endereco.cidade, cadastros[contador].endereco.estado, cadastros[contador].endereco.cep, cadastros[contador].salario, cadastros[contador].identidade, cadastros[contador].cpf, cadastros[contador].estado_civil, cadastros[contador].telefone, cadastros[contador].idade, cadastros[contador].sexo);
        }
    }

    return 0;
}
