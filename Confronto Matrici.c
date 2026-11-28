#include <stdio.h>
#include <stdlib.h>

#define N 4  // Dimensione della matrice NxN

typedef struct{
	int colonna[N];
}vec;
vec confronta(int M1[][N],int M2[][N],int M3[][N]){
	int i, j;
	vec somma;
	for(i = 0; i < N; i++){
		somma.colonna[i] = 0;	
	}
	for(i = 0; i < N; i++){
		for(j=0; j < N; j++){
			if(M1[i][j]==M2[i][j]){
				M3[i][j] = 0;
			}
			if(M1[i][j]>M2[i][j]){
				M3[i][j] = 1;
			}
			if(M1[i][j]<M2[i][j]){
				M3[i][j] = -1;
			}
			somma.colonna[j] = somma.colonna[j]+M3[i][j];
			
		}
	}
	return somma;
}

int main() {
    int M1[N][N] = {
        {3, 5, 2, 8},
        {6, 1, 4, 7},
        {9, 2, 5, 3},
        {4, 7, 6, 1}
    };
    int M2[N][N] = {
        {3, 2, 2, 9},
        {5, 1, 7, 6},
        {8, 3, 5, 4},
        {4, 8, 5, 0}
    };
  	int M3[N][N];
    int i, j;
    vec somme = confronta(M1,M2,M3);
    for(i = 0; i < N; i++){
		for(j=0; j < N; j++){
			printf("%3d ", M3[i][j]);
		}
		printf("\n");
	}
	printf("\n\n");
	for(i = 0; i < N; i++){
		printf("%2d ", somme.colonna[i]);
	}	
    return 0;
}

