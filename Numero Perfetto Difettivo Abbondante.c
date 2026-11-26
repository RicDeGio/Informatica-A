#include <stdio.h>
int sommaDivisori(int num){
	int i;
	int somma = 0;
	for(i = 1; i < num; i++){
		if(num%i==0){
			somma += i;
		}
	}
	return somma;
}

int controllaSePerfetto(int num, int somma){
	if(somma == num){
		printf("\nPerfetto");
	}
	else if(somma > num){
		printf("\nDifettivo");
	}
	else if(somma < num){
		printf("\nAbbondante");
	}
	return 0;
}

int main(){
	int n, sommad, check;
	do{
		printf("Inserire un numero POSITIVO: ");
		scanf("%d", &n);
	}while (n<=0);
	
	sommad = sommaDivisori(n);
	
	check = controllaSePerfetto(n, sommad);
	
	return 0;
}