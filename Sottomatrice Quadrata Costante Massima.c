#include <stdio.h>
#define N 6

int main(){
    int M[N][N]={1,12,0,7,8,8,
	             4,3,5,5,5,4,
				 3,8,5,5,5,4,
				 6,9,5,5,5,9,
				 0,1,2,3,4,4,
				 6,7,8,9,4,4};
	int K = 1, t = 1, i, j, a, b, cond = 1;			 
	while(t<=N){
		for(i = 0; i <= N - t; i++){
			for(j = 0; j <= N - t; j++){
				for(a = 0; a < t; a++){
					for(b = 0; b < t; b++){
						if(M[i+a][j+b]!=M[i][j]){
							cond = 0;
						}	
					}
				}
			if(cond == 1){
				K = t;
			}
			cond = 1;
			}
		}		
		t++;
	}
	printf("%d", K);
	//TODO
	
    return 0;
}
