#include <stdio.h>
#define N 5
//funziona con N dispari
int main(){
	int mat[N][N] = {};
	int r = N - 1, c = N/2;
	mat[r][c] = 1;
	for(int i = 2; i <= N*N ; i++){
		if(mat[(r+1)%N][(c+1)%N]==0){
			r++;
			c++;
			mat[r%N][c%N] = i;
		}
		else{
			r--;
			mat[r%N][c%N] = i;	
		}
	}
	for(int i = 0; i < N; i++){
		for (int j = 0; j < N; j++){
			printf("%2d ", mat[i][j]);
		}
		printf("\n");
	}
}