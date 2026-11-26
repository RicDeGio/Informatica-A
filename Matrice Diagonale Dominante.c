#include <stdio.h>
#include <stdlib.h>
#define N 5
int main(){
	int mat[N][N], dom = 1, sommariga = 0;
	printf("Inserire valori nella matrice: \n");
	for(int i = 0; i < N; i++){
		for (int j = 0; j < N; j++){
			scanf("%2d", &mat[i][j]);	
		}
	}
	for(int i = 0; i < N; i++){
		for(int j = 0; j < N; j++){
			if(i!=j){
				sommariga += abs(mat[i][j]);
			}
		}
		if(sommariga >= abs(mat[i][i])){
			dom = 0;
		}
		sommariga = 0;
	}
	if(dom == 1){
		printf("Dominante");
	}
	else{
		printf("Non dominante");
	}
	return 0;
}