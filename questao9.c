#include <stdio.h>

void verificarMulta(int velocidade){
    if(velocidade > 75){
        printf("Voce foi multado!\n");
    }else{
        printf("Voce nao foi multado.\n");
    }
}
int main(){
    int vel;

    scanf("%d", &vel);

    verificarMulta(vel);
    
    return 0;
}