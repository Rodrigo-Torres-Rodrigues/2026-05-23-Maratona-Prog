#include <stdio.h>

int calculaExponenciacao(int base, int expoente){
    //precisa inicializar com 1 por que é multiplicação
    //se incializar com 0, sempre daria zero, po que 0 * N = 0
    int i, valor = 1;

    //guarda o valor em valor
    for(i == 0; i < expoente; i++){
        valor *= base;
    }

    return valor;
}

int main(){
    int base, exp;

    scanf("%d", &base);
    scanf("%d", &exp);

    printf("%d", calculaExponenciacao(base, exp));
    return 0;
}