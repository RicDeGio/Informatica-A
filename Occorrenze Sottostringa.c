//Scrivere un programma che chiede due sequenze di caratteri all’utente, e conta quante volte nella prima stringa è contenuta interamente la seconda.
#include <stdio.h>
#include <string.h>
#define N 100
int main(){
	char s[N], sotts[N];
	int cond, cont=0;
	printf("Inserire stringa: ");
	scanf(" %s", s);
	printf("Inserire sottostringa: ");
	scanf(" %s", sotts);
	int luns=strlen(s);
	int lunsotts=strlen(sotts);
	for(int i = 0; i <= luns-lunsotts; i++){
		cond = 1;
		for(int j = 0; j < lunsotts; j++){
			if(sotts[j]!=s[j+i]){
				cond=0;
			}
		}
		if(cond == 1){
			cont++;
		}
	}
	printf("Contiene %d volte la sottostringa", cont);
}