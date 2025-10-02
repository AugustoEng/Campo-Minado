#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numLinhas = 4;
    int numColunas = 4;

    int mapa [numLinhas] [numColunas];
    int pct = 50; // Porcentagem de n° de bombas 
    srand(time(0)); // Deixa o rand de fato aleatório - Com base na hora da máquina

    for(int l = 0; l < numLinhas; l++){ // Varre as linhas 
        for(int c = 0; c < numColunas; c++){ // Varre as colunas
            int sorteio = rand() % 100; // Geramos a porcentagem desse par ordenado
            if ( sorteio <= pct){
                mapa [l] [c] = 1;
            }else{
                mapa [l] [c] = 0;
            }

        }
        
    }

    for(int l = 0; l < numLinhas; l++){ // Varre as linhas 
        for(int c = 0; c < numColunas; c++){ // Varre as colunas
            printf("%d ", mapa[l] [c]);
        }
        printf("\n");
    }
    return 0;

}