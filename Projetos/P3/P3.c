# include <stdio.h>
# include <time.h>
# include <string.h>
# include <stdlib.h>

// Gerador de senhas

// Programa que vai solicitar ao usuário informações como: tamanho (número de caracteres), símbolos ou não (se sim, a quantidade), números ou não (e quantidade) e letras maiúsculas ou não (também com a quantidade designada pelo usuário)

// Por fim, uma opção para receber uma senha, o algoritmo deve categorizar a força da senha com base em algumas regras simples
// 1 ) Verificar se possui letras maiúsculas, letra minúsculas, símbolos e números
// 2 ) Verificar quantos caracteres tem a senha
// 4 categorias: Fraca - Média - Forte - Muito forte
// Fraca: possui apenas 1 tipo de caractere e tem tamanho 4 ou menor
// Média: 2 tipos de caracteres e tem tamanho 7 ou menor
// Forte: 3 tipos de caracteres e tamanho 9 ou maior
// Muito forte: Todos os tipos de caracteres e tamanho 10 ou maior

// Primeira execução do programa: perguntar ao usuário: criar nova senha - verificar força de senha

// Opção criar nova senha:
// 1 ) Perguntar: número de caracteres - total de símbolos - total de números - total de letras maiúsculas
// Total de letras minúsculas será a quantidade que sobrar
// 2 ) Gerar a senha
// 3 ) Salvar em um arquivo de texto

// Para gerar a senha: criar um vetor de char - gerar caracteres aleatórios nas quantidades e tipos requisitados - incorporá-los no vetor criado de maneira aleatória

// Legenda:
// 0 ) Letra minúscula 97-122
// 1 ) Letra maiúscula 65-90
// 2 ) Símbolos 33-47
// 3 ) Números 48-57

int gerar_caractere(int t) {

    int caractere = 0;

    switch (t) {

    case 0:

        while (caractere < 97) {

            caractere = rand() % 122;
        }

        break;
    case 1:

        while (caractere < 65) {

            caractere = rand() % 90;
        }

        break;
    case 2:

        while (caractere < 33) {

            caractere = rand() % 47;
        }

        break;
    case 3:

        while (caractere < 48) {

            caractere = rand() % 57;
        }

        break;
    }

    return caractere;
}

void preencher_vetor_caracteres(int *v, int t, int tp) {

    for (int contador = 0; contador < t; contador++) {

        v[contador] = gerar_caractere(tp);
    }
}

int exibir_opcoes() {

    printf("\n1 ) Gerar nova senha\n2 ) Verificar forca de senha\n");

    int comando = ler_opcao();

    return comando;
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

void ler_informacoes_senha(int *v, int t_c) {

    int auxiliar;

    printf("Numero de letras maiusculas: ");
    scanf("%d", &auxiliar);

    while (!possivel_adicionar(v, t_c, auxiliar)) {

        printf("Valor impossivel. Insira um valor valido.\n");
        printf("Numero de letras maiusculas: ");
        scanf("%d", &auxiliar);
    }

    v[1] = auxiliar;
    if (vetor_cheio(v, t_c)) {

        return;
    }

    printf("Numero de simbolos: ");
    scanf("%d", &auxiliar);

    while (!possivel_adicionar(v, t_c, auxiliar)) {

        printf("Valor impossivel. Insira um valor valido.\n");
        printf("Numero de simbolos: ");
        scanf("%d", &auxiliar);
    }

    v[2] = auxiliar;
    if (vetor_cheio(v, t_c)) {

        return;
    }

    printf("Quantidade de numeros: ");
    scanf("%d", &auxiliar);

    while (!possivel_adicionar(v, t_c, auxiliar)) {

        printf("Valor impossivel. Insira um valor valido.\n");
        printf("Quantidade de numeros: ");
        scanf("%d", &auxiliar);
    }

    v[3] = auxiliar;
    if (vetor_cheio(v, t_c)) {

        return;
    }

    v[0]  = t_c - v[1] - v[2] - v[3];
}

int ler_total_caracteres() {

    int total_caracteres;

    printf("Numero de caracteres na senha: ");
    scanf("%d", &total_caracteres);

    return total_caracteres;
}

int vetor_cheio(int *v, int t_c) {

    int soma = 0;

    for (int contador = 0; contador < 4; contador++) {

        soma += v[contador];
    }

    if (soma == t_c) {

        return 1;
    } else {

        return 0;
    }
}

int possivel_adicionar(int *v, int t_c, int a) {

    int soma = a;

    for (int contador = 0; contador < 4; contador++) {

        soma += v[contador];
    }

    if (soma > t_c) {

        return 0;
    } else if (soma < t_c) {

        return 1;
    } else if (soma == t_c) {

        return 1;
    }
}

void gerar_senha(int *v_t, int *s) {

    int indice = 0;

    int l_minusculas[v_t[0]];
    preencher_vetor_caracteres(&l_minusculas, v_t[0], 0);

    for (int contador = 0; contador < v_t[0]; contador++) {

        s[indice] = l_minusculas[contador];
        indice++;
    }

    int l_maiusculas[v_t[1]];
    preencher_vetor_caracteres(&l_maiusculas, v_t[1], 1);

    for (int contador = 0; contador < v_t[1]; contador++) {

        s[indice] = l_maiusculas[contador];
        indice++;
    }

    int simbolos[v_t[2]];
    preencher_vetor_caracteres(&simbolos, v_t[2], 2);

    for (int contador = 0; contador < v_t[2]; contador++) {

        s[indice] = simbolos[contador];
        indice++;
    }

    int numeros[v_t[3]];
    preencher_vetor_caracteres(&numeros, v_t[3], 3);

    for (int contador = 0; contador < v_t[3]; contador++) {

        s[indice] = numeros[contador];
        indice++;
    }
}

void salvar_senha_no_arquivo(int *s, int t) {

    FILE *arquivo;

    arquivo = fopen("senhas.txt", "a");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        for (int contador = 0; contador < t; contador++) {

            if (contador != (t - 1)) {

                fprintf(arquivo, "%c", s[contador]);
            } else {

                fprintf(arquivo, "%c\n", s[contador]);
            }
        }
    }

    fclose(arquivo);
}

void embaralhar_senha(int *s, int t_c) {

    int copia_senha[t_c];

    fazer_copia_senha(&copia_senha, s, t_c);

    int indices_sorteados[t_c];
    for (int contador = 0; contador < t_c; contador++) {

        indices_sorteados[contador] = -1;
    }

    gerar_vetor_indices(&indices_sorteados, t_c);

    for (int contador = 0; contador < t_c; contador++) {

        s[contador] = copia_senha[indices_sorteados[contador]];
    }
}

void fazer_copia_senha(int *c_s, int *s, int t_c) {

    for (int contador = 0; contador < t_c; contador++) {

        c_s[contador] = s[contador];
    }
}

int numero_existe_no_vetor(int *v, int t, int n) {

    int existe = 0;
    for (int contador = 0; contador < t; contador++) {

        if (v[contador] == n) {

            existe = 1;
        }
    }

    return existe;
}

void gerar_vetor_indices(int *v_i, int t) {

    for (int cp = 0; cp < t; cp++) {

        int numero = rand() % t;
        while (numero_existe_no_vetor(v_i, t, numero)) {

            numero = rand() % t;
        }
        v_i[cp] = numero;
    }
}

int existe_este_tipo_de_caractere(int *s, int t_c, int t) {

    int valor_min;
    int valor_max;
    switch (t) {

    case 0:

        valor_min = 97;
        valor_max = 122;
        break;
    case 1:

        valor_min = 65;
        valor_max = 90;
        break;
    case 2:

        valor_min = 33;
        valor_max = 47;
        break;
    case 3:

        valor_min = 48;
        valor_max = 57;
        break;
    }

    int total = (valor_max - valor_min) - 1;
    int vetor_identificadores[total];
    int indice = 0;
    for (int contador = valor_min; contador <= valor_max; contador++) {

        vetor_identificadores[indice] = contador;
        indice++;
    }

    int existe = 0;
    for (int contador = 0; contador < t_c; contador++) {

        for (int cs = 0; cs < total; cs++) {

            if (s[contador] == vetor_identificadores[cs]) {

                existe = 1;
            }
        }
    }

    return existe;
}

int total_tipos_de_caractere(int *s, int t_c) {

    int total = 0;

    for (int contador = 0; contador < 4; contador++) {

        total += existe_este_tipo_de_caractere(s, t_c, contador);
    }

    return total;
}

void exibir_forca_da_senha(int *s, int t_c) {

    int total = total_tipos_de_caractere(s, t_c);

    switch (total) {

    case 1:

        if (t_c <= 4) {

            printf("FRACA\n");
        } else {

            printf("MEDIA-FRACA\n");
        }

        break;
    case 2:

        if (t_c <= 7) {

            printf("MEDIA\n");
        } else {

            printf("MEDIA-FORTE\n");;
        }

        break;
    case 3:

        if (t_c >= 9) {

            printf("FORTE\n");
        } else {

            printf("MEDIA-FORTE\n");
        }

        break;
    case 4:

        if (t_c >= 10) {

            printf("MUITO FORTE\n");
        } else {

            printf("FORTE\n");
        }

        break;
    }
}

void ler_senha(char *s, int t_c) {

    getchar();

    printf("Digite a senha: ");
    fgets(s, t_c, stdin);
    s[strcspn(s, "\n")] = '\0';
}

int converter_senha_para_numeros(char *s, int t_c) {

    FILE *arquivo;

    arquivo = fopen("conversor.txt", "w");

    int contador = 0;

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        while (s[contador] != '\0') {

            fprintf(arquivo, "%d ", s[contador]);
            contador++;
        }
    }

    fclose(arquivo);
    return contador;
}

void ler_senha_do_conversor(int *s, int t_c) {

    FILE *arquivo;

    arquivo = fopen("conversor.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        for (int contador = 0; contador < t_c; contador++) {

            fscanf(arquivo, "%d ", &s[contador]);
        }
    }

    fclose(arquivo);
}

void exibir_senha(int *s, int t_c) {

    for (int contador = 0; contador < t_c; contador++) {

        printf("%c", s[contador]);
    }
    printf("\n");
}

int main() {

    srand((unsigned int)time(NULL));

    while (1) {

        int comando = exibir_opcoes();

        int total_caracteres = 0;
        int vetor_quantidades[4] = {0};
        int senha[total_caracteres];
        char senha_char[50];

        switch (comando) {

        case 1:

            total_caracteres = ler_total_caracteres();
            ler_informacoes_senha(&vetor_quantidades, total_caracteres);
            gerar_senha(vetor_quantidades, &senha);
            embaralhar_senha(&senha, total_caracteres);
            salvar_senha_no_arquivo(senha, total_caracteres);
            printf("SENHA CRIADA COM SUCESSO\n");
            exibir_senha(senha, total_caracteres);

            break;
        case 2:

            ler_senha(&senha_char, 50);
            total_caracteres = converter_senha_para_numeros(senha_char, 50);
            ler_senha_do_conversor(&senha, total_caracteres);
            exibir_forca_da_senha(senha, total_caracteres);

            break;
        }
    }

    return 0;
}
