#include <stdio.h>   
#include <stdlib.h>
#include <string.h>  
#include <math.h>    

int main() {
    char P[20];
    int A[26]={};
    int i, max=0, min=0;
    printf("inserire parola: ");
    scanf("%s", P);
    for(i=0; i<20; i++){
    	if(P[i]=='\0'){
    		break;
		}
		if(P[i]>96 && P[i]<123){
			A[P[i]-97]++;
		}
		// stessa cosa con maiuscole
	}
	for(i=0; i<26; i++){
    	printf("%d ", A[i]);
	}
	if(P[0]!='\0'){
		min = A[P[0]-97];	
	}
	else{
		printf("\nG = 0 \ng = 0");
	}
	for(int i = 0; i < 26; i++){
		if(A[i]>max){
			max=i;
		}
		if(A[i]<min && min!=0){
			min=i;
		}
	}
    printf("\nG = %c \ng = %c", 97+max, 97+min);
    return 0;        
}
