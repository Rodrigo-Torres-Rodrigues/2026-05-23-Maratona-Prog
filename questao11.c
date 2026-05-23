#include <stdio.h>

void parImpar(int num){
    //se resto é 0, então é par (2 é a exceção, é o único impar que tem resto 0)
    if(num % 2 == 0 && num != 2){
        printf("Par\n");

    }else{//senão, impar
        printf("Impar\n");
    }
}
int main(){
    int num;

    scanf("%d", &num);
    parImpar(num);

    return 0;
}