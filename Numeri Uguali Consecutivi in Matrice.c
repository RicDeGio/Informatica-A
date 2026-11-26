#include <stdio.h>
#define N 3

int main (){
	int mat[N][N];
	printf("Riempire la matrice: %d x %d\n", N, N);
	for(int i = 0; i < N; i++){
		for(int j = 0; j < N; j++){
			scanf("%d", &mat[i][j]);
		}
	}
	printf("\n\nEcco la matrice: \n" );
	for(int i = 0; i < N; i++){
		for(int j = 0; j < N; j++){
			printf("%3d", mat[i][j]);
		}
	printf("\n");
	}
	int lungorizmax=0, lungvertmax=0, lungdiagmax=0, l, r, c;
	for(int i = 0; i < N; i++){
		l = 1;
		for(int j = 0; j < N - 1; j++){
			if(mat[i][j] == mat[i][j + 1]){
				l++;
			}
			if(l>lungorizmax){
				lungorizmax = l;
				r = i;
				c = j + 1;
			}
			else{
				l = 1;
			}
		}
	}
	printf("La streak max orizzontale e' di %d numeri \n", lungorizmax);
	for(int i = lungorizmax - 1; i >= 0; i--){
		printf("%2d ", mat[r][c - i]);
	}
	
	for(int j = 0; j < N; j++){
		l = 1;
		for(int i = 0; i < N - 1; i++){
			if(mat[i][j] == mat[i +1][j]){
				l++;
			}
			if(l>lungvertmax){
				lungvertmax = l;
				r = i + 1;
				c = j;
			}
			else{
				l = 1;
			}
		}
	}
	printf("\nLa streak max verticale e' di %d numeri \n", lungvertmax);
	for(int i = lungvertmax - 1; i >= 0; i--){
		printf("%2d \n", mat[r - i][c]);
	}
	
	for(int i = 0; i < N -1; i++){
		l = 1;
		for(int j = 0; i+j < N - 1; j++){
			if(mat[i+j][j] == mat[i +j +1][j + 1]){
				l++;
			}
			if(l>lungdiagmax){
				lungdiagmax = l;
				r = i + 1;
				c = j + 1;
			}
			else{
				l = 1;
			}
		}
	}
	printf("La streak max diagonale \ e' di %d numeri \n", lungdiagmax);
	for(int i = lungdiagmax - 1; i >= 0; i--){
		printf("%2d ", mat[r - i][c - i]);
	}
}