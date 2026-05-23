#include <stdio.h>

void exibirEstado(char est){
    if(est == 'S'){
        printf("Solteiro\n");

    }else if(est == 'C'){
        printf("Casado\n");

    }else if(est == 'V'){
        printf("Viuvo\n");

    }else{ //se não for nenhuma das alternativas anteiorres, então é desconhecido.
        printf("Desconhecido\n");
    }
}

int main(){
    char estadoLetra;

    scanf("%c", &estadoLetra);

    exibirEstado(estadoLetra);
    return 0;
}