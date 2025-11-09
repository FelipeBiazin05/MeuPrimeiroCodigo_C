#include <stdio.h>

struct dados {
    int codigo;
    char nome[50];
    int idade;
    char sexo;
    float salario;
};

struct dados cliente[5];

void mostrarDados(struct dados c[]) {
    int i;
    printf("\n=== Dados dos Clientes ===\n");
    for(i = 0; i < 5; i++) {
        printf("\nCliente %d\n", i + 1);
        printf("Código: %d\n", c[i].codigo);
        printf("Nome: %s\n", c[i].nome);
        printf("Idade: %d\n", c[i].idade);
        printf("Sexo: %c\n", c[i].sexo);
        printf("Salário: %.2f\n", c[i].salario);
    }
}

int somarIdades(struct dados c[]) {
    int i, soma = 0;
    for(i = 0; i < 5; i++) {
        soma += c[i].idade;
    }
    return soma;
}

int main() {
    int i;
    int totalIdade;
    float media;

    printf("=== Cadastro de Clientes ===\n");

    for(i = 0; i < 5; i++) {
        printf("\nCliente %d\n", i + 1);

        printf("Código: ");
        scanf("%d", &cliente[i].codigo);
        getchar(); 

        printf("Nome: ");
        fgets(cliente[i].nome, 50, stdin);

        printf("Idade: ");
        scanf("%d", &cliente[i].idade);
        getchar();

        printf("Sexo (M/F): ");
        scanf("%c", &cliente[i].sexo);

        printf("Salário: ");
        scanf("%f", &cliente[i].salario);
        getchar();
    }

    mostrarDados(cliente);
    totalIdade = somarIdades(cliente);

    media = (float) totalIdade / 5;

    printf("\nMédia de idade dos clientes: %.2f\n", media);

    return 0;
}