#include <stdio.h>

int calcularPontuacao(char jog[], int tam){
    int pontuacao = 0, i;

    //percorre o vetor de caracteres, e se for igual a qualquer caso especificadk, aidicona na pontuacao 
    for(i = 0; i < tam; i++){
        if(jog[i] == 'N'){
            pontuacao += 5;

        }else if(jog[i] == 'D'){
            pontuacao += 10;

        }else if(jog[i] == 'S'){
            pontuacao += 15;
        }
    }
    //a questao não pedia para tratar o caso o usuario não colocasse uma dessas tres letras
    return pontuacao;
}

int main(){
    int tam, i;

    scanf("%d", &tam);

    char jogadas[tam];

    getchar();

    for(i = 0; i < tam; i++){
        scanf("%c", &jogadas[i]);

        //o C é chat pra caramba e acha que o enter \n é um caratere válido, precisa ter isso para pegar o enter
        getchar();
    }

    printf("%d", calcularPontuacao(jogadas, tam));

    return 0;
}