#include <stdio.h>

int verificarMenorTriangulo(int tam, int tri[tam][tam]){
    int i, j, menor, somaCaminho = 0;

    //percorre a matriz inteira, mas somente as partes que realmente tem algo
    for(i = 0; i < tam; i++){
        //pega o menor como o primeiro termo
        menor = tri[i][0];

        for(j = 0; j < i + 1; j++){

            //passa por todos os espços do vetor e pergunta se é o menor, se for, então ele agora via o menor valor
            if(tri[i][j] < menor){
                menor = tri[i][j];
            }
        }

        somaCaminho += menor; //soma todos os menores valores.
    }

    return somaCaminho;
}

int main(){
    int tam, i, j;

    scanf("%d", &tam);

    int triangulo[tam][tam];

    for(i = 0; i < tam; i++){

        for(j = 0; j < i + 1; j++){
            scanf("%d", &triangulo[i][j]);

            //o C é chat pra caramba e acha que o enter \n é um caratere válido, precisa ter isso para pegar o enter
         
            getchar();
        }
    }

    printf("%d\n", verificarMenorTriangulo(tam, triangulo));

    return 0;
}