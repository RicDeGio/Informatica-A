#include <stdio.h>

int main(){
	int m[3][3], i, j;
	
	//Complico la vita
	
	for(i = 0; i < 9; i++){
		m[i%3][i/3] = i + 1;
		if(i%3==0){
			printf("\n");
		}
		printf("%d ", m[i%3][i/3]);
	}
	
	//Versione facile
	
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			if(i < j){
				m[j][i] += m[i][j];
				m[i][j]=0;
			}
		}
	}
	printf("\n");
	for(i = 0; i < 9; i++){
		if(i%3==0){
			printf("\n");
		}
		printf("%d ", m[i%3][i/3]);
	}
	
	//Versione carina
	
	for(i = 0; i < 9; i++){
		if(i%3<i/3){
			m[i/3][i%3] += m[i%3][i/3];
			m[i%3][i/3] = 0;
		}
	}
	printf("\n");
	for(i = 0; i < 9; i++){
		if(i%3==0){
			printf("\n");
		}
		printf("%d ", m[i%3][i/3]);
	}
	return 0;
}