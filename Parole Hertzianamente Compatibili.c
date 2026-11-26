#include <stdio.h>   
#include <stdlib.h>
#include <string.h>  
#include <math.h>    

int main() {
	char p1[20], p2[20];
	printf("Inserire stringa 1: ");
	scanf("%s", p1);
	printf("\nInserire stringa 2: "); 
    scanf("%s", p2);
    if(strlen(p1)!=strlen(p2)){
    	printf("\n\nNon Hertzianamente compatibili");
    	return 0;
	}
	int l = strlen(p1), i, cond1 = 1, cond2 = 1;
	for(i = 0; i < (l+1)/2; i++){
		if(p1[2*i]!=p2[2*i]){
			cond1 = 0;
		}
	}
	for(i = 0; i < l/2; i++){
		if(p1[2*i+1]!=p2[2*i+1]){
			cond2 = 0;
		}
	}
	if(cond1==1 || cond2==1){
		printf("\nHertzianamente compatibili");
	}
	else{
		printf("\nNon Hertzianamente compatibili");
	}
	return 0;        
}
