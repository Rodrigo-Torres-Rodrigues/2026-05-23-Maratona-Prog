#include <stdio.h>
#include <stdbool.h>

void criptografar(char pal[]){
    int i, tamanhoVal = 0;
    bool vazio = false;


    //verifica a quant de caracteres que são válidos, ou seja, não vazios
    for(i = 0; vazio == false; i++){
        //enquanto não estiver vazio, vai percorrer todo o vetor

        //quando ter algum vazio, então para todo o for
        if(pal[i] == '\0'){
            vazio = true;

        }else{
            //se não for vazio, então o contador do tamanho valido sobe em mais um
            tamanhoVal++;
        }
    }

    //percorre o veto inversamente, começando da útlima posição válida, que tenha um caractere não nula, imprimindo até chegar no primeiro caractere, aí para
    for(i = tamanhoVal - 1; i >= 0; i--){
        printf("%c", pal[i]);
    }
}

int main(){
    char palavra[30];

    //parapegar tudo até o usuario der enter 
    scanf("%[^\n]", palavra);

    criptografar(palavra);

    return 0;
}