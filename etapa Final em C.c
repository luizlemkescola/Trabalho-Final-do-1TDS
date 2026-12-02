#include <stdio.h>

struct Detetive {
    int codigo;
    char nome[30];
    int idade;
    int casos;
};

struct Detetive lista[5];

int total = 0;

void cadastrar() {
    if (total >= 5) {
        printf("\nErro: Nao e possivel cadastrar mais que 5 007!\n");
    } else {
        printf("\nNovo Cadastro\n");
        printf("Digite o codigo: ");
        scanf("%d", &lista[total].codigo);

        printf("Digite o nome: ");
        scanf("%s", lista[total].nome);

        printf("Digite a idade: ");
        scanf("%d", &lista[total].idade);

        lista[total].casos = 0;
        total++;

        printf("Sucesso: Detetive cadastrado!\n");
    }
}

void buscar() {
    int codigoBusca;
    int achou = 0;

    if (total == 0) {
        printf("\nNenhum detetive cadastrado para buscar.\n");
    } else {
        printf("\nDigite o codigo que deseja buscar: ");
        scanf("%d", &codigoBusca);

        for (int i = 0; i < total; i++) {
            if (lista[i].codigo == codigoBusca) {
                printf("\nDetetive Encontrado\n");
                printf("Nome: %s\n", lista[i].nome);
                printf("Idade: %d\n", lista[i].idade);
                printf("Casos resolvidos: %d\n", lista[i].casos);
                achou = 1;
            }
        }

        if (achou == 0) {
            printf("\nDetetive nao encontrado.\n");
        }
    }
}

void calcularSalario() {
    int casosResolvidos;
    int bonus = 200;
    int salarioBase = 1500;
    int resultado;

    printf("\nCalculo de Salario do Detetive com ou sem bonus:\n");
    printf("Resolveu quantos casos: ");
    scanf("%d", &casosResolvidos);

    resultado = salarioBase + (bonus * casosResolvidos);
    printf("Salario final com bonus: R$ %d\n", resultado);
}

void registrarCasos() {
    int codigoBusca;
    int quantidadeCasos;
    int achou = 0;

    if (total == 0) {
        printf("\nNenhum detetive cadastrado ainda.\n");
    } else {
        printf("\nDigite o codigo do detetive: ");
        scanf("%d", &codigoBusca);

        for (int i = 0; i < total; i++) {
            if (lista[i].codigo == codigoBusca) {
                printf("Quantos casos %s resolveu: ", lista[i].nome);
                scanf("%d", &quantidadeCasos);

                lista[i].casos = lista[i].casos + quantidadeCasos;
                printf(" Total de casos agora: %d\n", lista[i].casos);
                achou = 1;
            }
        }

        if (achou == 0) {
            printf("\nDetetive nao encontrado.\n");
        }
    }
}

void registrarNovoCaso() {
    int caso;
    char descricao[50];

    printf("\nnovo Caso: \n");
    printf("Digite o numero do caso: ");
    scanf("%d", &caso);

    printf("Digite o tipo de caso (ex: roubo ou assalto): ");
    scanf("%s", descricao);

    printf("Caso %d (%s) registrado na agencia\n", caso, descricao);
}

int main() {
    int opcao;

    while (1) {
        printf("\nMENU\n");
        printf("1 - Cadastrar detetive\n");
        printf("2 - Registrar novo caso\n");
        printf("3 - Buscar detetive\n");
        printf("4 - Calcular salario do detetive\n");
        printf("5 - Registrar casos resolvidos\n");
        printf("6 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            cadastrar();
        } else if (opcao == 2) {
            registrarNovoCaso();
        } else if (opcao == 3) {
            buscar();
        } else if (opcao == 4) {
            calcularSalario();
        } else if (opcao == 5) {
            registrarCasos();
        } else if (opcao == 6) {
            printf("\nSaindo do programa...\n");
            return 0;
        } else {
            printf("\nOpcao invalida!\n");
        }
    }
}
