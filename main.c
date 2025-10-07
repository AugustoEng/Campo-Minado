#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numLinhas = 5;
    int numColunas = 5;

    int mapa [numLinhas] [numColunas];
    int pct = 25; // Porcentagem de n° de bombas 
    srand(time(0)); // Deixa o rand de fato aleatório - Com base na hora da máquina

    for(int l = 0; l < numLinhas; l++){ // Varre as linhas 
        for(int c = 0; c < numColunas; c++){ // Varre as colunas
            int sorteio = rand() % 100; // Geramos a porcentagem desse par ordenado
            if ( sorteio <= pct){
                mapa [l] [c] = -1;
            }else{
                mapa [l] [c] = 0;
            }

        }
        
    }

        for(int l = 0; l < numLinhas; l++){ // Varre as linhas 
            for(int c = 0; c < numColunas; c++){ // Varre as colunas
                if(mapa[l][c] == -1){
                    printf("1 ");
                }else{
                    printf("%d ", mapa[l] [c]);
                }
                
            }
            printf("\n");   
        }
        printf("\n----------\n");
    

        for(int l=0; l < numLinhas; l++){
            for(int c = 0; c < numColunas; c++){
                if(mapa[l][c] == -1){
                    continue;
                }
                int bombas = 0;
                for(int ll = l-1; ll <= l+1; ll++){
                    if(ll < 0 || ll >= numLinhas){
                        continue;
                    }
                    for(int cc = c-1; cc <= c+1; cc++){
                        if(cc < 0 || cc >= numColunas){
                            continue;
                        }
                        if(mapa[ll][cc] == -1){
                            bombas++;
                        }
                    }
                }
                mapa[l][c] = bombas;
            }
        }
    
    printf("\nMapa final:\n");
    for(int l = 0; l < numLinhas; l++){
        for(int c = 0; c < numColunas; c++){
            if(mapa[l][c] == -1){
                printf("0 ");
            } else {
                printf("%d ", mapa[l][c]);
            }
        }
        printf("\n");
    }
    return 0;

}
