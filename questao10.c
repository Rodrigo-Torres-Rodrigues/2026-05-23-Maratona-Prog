#include <stdio.h>

int main(){
    int i;
    float nota, notasoma = 0;

    for(i = 0; i < 5; i++){
        scanf("%f", &nota);
        if(i < 3){
            notasoma += nota * 2;
        }else{
            notasoma += nota * 1.5;
        }
    }

    printf("%f\n", notasoma / 9);

    if(notasoma > 5){
        printf("Aprovado");
    }else{
        printf("Reprovado");
    }


    return 0;
}