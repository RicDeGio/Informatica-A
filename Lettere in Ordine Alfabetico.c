//Scrivere un programma che riceva in ingresso dall'utente un vettore di 5 caratteri tutti minuscoli. 
//Il programma dica all'utente se le lettere contenute nel vettore sono in ordine alfabetico.

#include <stdio.h>
#define N 5
int main(){
	char a[5];
	int cond=1;
	for(int i = 0; i < N; i++){
		do{
		printf("Inserisci carattere minuscolo: ");
		scanf(" %c", &a[i]);
		}while(a[i]<'a'||a[i]>'z');
	}
	for(int i = 0; i < N - 1; i++){
		if(a[i]>a[i+1]){
			cond = 0;
		}
	}
	if(cond == 1){
		printf("In ordine alfabetico");
	}
	else{
		printf("Non in ordine alfabetico");
	}
	return 0;
}