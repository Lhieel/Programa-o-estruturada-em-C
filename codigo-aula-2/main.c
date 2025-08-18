#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    char nome[50];
    int idade, nascimento;
    float nota1, nota2, media;

    printf("Bem-vindo ao calculador de média! \n");
    printf("Por favor, nos informe seu nome: ");
    scanf("%s", nome);

    printf("Nos informe seu ano de nascimento: ");
    scanf("%d", &nascimento);

    idade = 2025 - nascimento;

    if(idade >=18 ) {
        printf("\n Prazer, Leonardo! Pelo que verifiquei aqui você tem %d. Você é maior de idade.", idade);
    } else {
        printf("\nPrazer, Leonardo! Pelo que verifiquei aqui você tem %d. Você é menor de idade.", idade);
    }

    printf("\nPara iniciarmos os calculos nos informe sua primeira nota: ");
    scanf("%f", &nota1);
    
    printf("Agora nos informe sua segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2)/2;

    if(media >= 7) {
        printf("Parabéns! Sua nota é %f, você foi aprovado.", media);
    } else {
        printf("Poxa, sua nota é %f, não é o suficiente para ser aprovado, mas não desanime, da próxima você consegue!", media);
    }

    return 0;
}