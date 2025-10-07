#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numLinhas = 4;
    int numColunas = 4;

    int mapa [numLinhas] [numColunas];
    int pct = 15; // Porcentagem de n° de bombas 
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
        printf("\n----------\n");

    for(int l = 0; l < numLinhas; l++){ // Varre as linhas 
        for(int c = 0; c < numColunas; c++){ // Varre as colunas
            if(mapa[l][c] == 1){ // Caso o número varrido seja uma bomba, ele encerra a iteração e passa para a próxima
                continue;
            }
            int bomba = 0;
            for(int ll = l -1; ll< l+1; ll++){
                if(ll < 0 || ll >= numLinhas){
                    continue;
                }
                for(int cc = c-1; cc <= c+1; cc++){
                    if(cc < 0 || cc >= numColunas){
                        continue;
                    }
                    if(mapa[ll][cc] == 1){
                        bomba++;
                    }
                }
            }
            mapa[l][c] = bomba;
            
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
