#include <stdio.h>

void imprimirArvore(int alt){
    int i, j;

    //o primeiro for é para a altura da avore, quantas linhas terei
    for(i = 0; i < alt; i++){

        //esse segundo é para a quantidade de folhas em cada linha
        //cada linha sempre tem uma folha, ou seja, sempre precisa ser i + 1
        for(j = 0; j < i + 1; j++){
            printf("*");
        }

        //para assar para proxima linha
        printf("\n");
    }
}
int main(){
    int altura;

    scanf("%d", &altura);

    imprimirArvore(altura);

    return 0;
}