#include <stdio.h>
#define N 4

int main(){
int M[N][N]={1,2,0,1,0,3,0,2,0,3,1,2,1,1,2,4};
int h = 2, k = 1, i, j, count = 0, nsott = 0, a, b;
for(i = 0; i <= N - h; i++){
	for(j = 0; j <= N - h; j++){
		for(a = 0; a < h; a++){
			for(b = 0; b < h; b++){
				if(M[i+a][j+b]==1){
					count++;
				}
			}
		} 
		if(count == k){
			nsott++;
		}
		count=0;
	}
}
printf("%d", nsott);
//TODO

return 0;
}
