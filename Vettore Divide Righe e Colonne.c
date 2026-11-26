# define N 10
# include <stdio.h>
# include <stdlib.h>
# include <time.h>
int main(){
	srand(time(NULL));
	int mat[N][N];
	int A[N];
	int cond = 1;
	printf("Il vettore:\n");
	for(int i = 0; i < N; i++){
		A[i] = rand()%10 + 1;
		printf("%3d ", A[i]);
	}
	printf("\n\n");
	printf("La matrice:\n");
	for(int i = 0; i < N; i++){
		for(int j = 0; j < N; j++){
			mat[i][j] = rand()%10 + 1;
			printf("%3d ", mat[i][j]);
			if(mat[i][j]%A[i]!=0){
				cond = 0;
			}
		}
	if(cond == 1){
		printf("    %2d, ovvero A[%d] divide tutta la riga", A[i], i);
	}
	printf("\n");
	cond=1;
	}
	
	for(int j = 0; j < N; j++){
		for(int i = 0; i < N; i++){
			if(mat[i][j]%A[j]!=0){
				cond = 0;
			}
		}
	if(cond == 1){
		printf("%2d, ovvero A[%d] divide tutta la colonna", A[j], j);
	}
	printf("\n");
	cond=1;
	}
}