#include <stdio.h>
#include <stdbool.h>

int buscarElemento(int numP, int vet[], int tam){
    int i;
    bool primeiro = true;

    //busca todo o vetor
    for(i = 0; i < tam; i++){
        //se for o número que procuro, e for a primeira vez que acho ele
        if(vet[i] == numP && primeiro == true){

            //printo o indice, e digo que já não é mais a primeira vez
            //assim, não vai mais entrar neste if (para quando temos vários mesmos números)
            printf("%d", i);
            primeiro = false;
        }
    }

    //se o primeiro for true, signfica que não etnrou no if, ou seja, não tem o número pedido
    if(primeiro == true){
        printf("-1");
    }

    return 0;
}

int main(){
    int tam, num, i;
    scanf("%d", &tam);
    scanf("%d", &num);

    int vet[tam];

    for(i = 0; i < tam; i++){
        scanf("%d", &vet[i]);
    }

    buscarElemento(num, vet, tam);

    return 0;
}