#include <stdio.h>

void verificarBissexto(int ano){
    //Se for divisível por 4
    if(ano % 4 == 0){
        //Se for divisível por 100 e não for divisível por 400
        if(ano % 100 == 0 && ano % 400 != 0){
            printf("\nNormal");
        }else{
            printf("\nBissexto");
        }
    }else{
        printf("\nNormal");
    }
}

int main(){
    int ano;
    scanf("%d", &ano);

    verificarBissexto(ano);
    return 0;
}