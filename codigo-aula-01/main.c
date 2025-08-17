#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    // Aqui estou definindo as variáveis com nome identificáveis para que facilite na utilização posteriormente. 
    int idade, nascimento;
    char nome[50];
    int anoAtual = 2025;

    printf("Qual seu nome? "); // Estou printando a pergunta na tela e coletando com scanf
    scanf("%s", nome);

    printf("Quantos anos você tem? "); // Coleta de idade
    scanf("%d", &idade);

    printf("Olá, %s! Você tem %d anos.\n", nome, idade); // Mensagem de apresentação para mostrar o nome e idade

    nascimento = anoAtual - idade; // Aqui estou fazendo um cálculo básico para dar a data de nascimento, levando em consideração que estamos no ano de 2025

    printf("Pelos meus cálculos você nasceu em: %d.\n", nascimento); // Aqui estou mostrando o ano de nascimento do usuário. 

    return 0;
}