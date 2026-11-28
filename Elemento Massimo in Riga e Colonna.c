#include <stdio.h>
#define N 4

int main(){
    int M[N][N]={1,12,0,7,4,3,5,5,6,4,3,8,7,5,2,4};
	int i, j, r, c;
	scanf("%d", &r);
	scanf("%d", &c);
	int cond = 1;
	
	for(i = 0; i < N; i++){
		if(M[i][c]>=M[r][c] && i !=r){
			cond = 0;
		}
	}
	
	for(i = 0; i < N; i++){
		if(M[r][i]>=M[r][c] && i !=c){
			cond = 0;
		}
	}
	
	if(cond ==1){
		printf("OK");
	}
	else{
		printf("NON OK");
	}
	//TODO
	
    return 0;
}
