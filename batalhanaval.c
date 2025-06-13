#include <stdio.h>

void tabuleiro (int tabuleiro[10][10]) {
    char linha [10] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    printf(" TABULEIRO BATALHA NAVAL \n");
    printf("  ");
    for(int j = 0; j < 10; j++){
        printf("\t%c ", linha[j]); 
    }
    printf("\n\n"); 
    
    for (int i = 0; i < 10; i++) {
        printf("%d ", i); 
        for (int j = 0; j < 10; j++) {
            printf("\t%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}


int main () { 
    int navio[10][10] = {0}; // Inicializa o tabuleiro com 0 (água)
    
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            navio[i][j] = 0; // Inicializa o tabuleiro com 0 (água)
        }
    }
    // localização dos navios.
    navio [1][1] = 3; 
    navio [1][2] = 3;
    navio [1][3] = 3;
    
    navio [1][7] = 3; 
    navio [2][8] = 3;
    navio [3][9] = 3;
    
    navio [7][1] = 3; 
    navio [8][2] = 3;
    navio [9][3] = 3;

    
    navio [6][4] = 3;
    navio [7][4] = 3;
    navio [8][4] = 3;

   



   
    tabuleiro(navio); // Chama a função para imprimir o tabuleiro
    printf("\n");

    // cone vai exibir o numero 2
    
   
    // cruz vai exibir o numeo 1
    //octaedro vai exibir o numero 4


return 0;
}