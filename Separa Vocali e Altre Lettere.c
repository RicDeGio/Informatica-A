#include<stdio.h>
#include<string.h>
#define N 20

/*
Si scriva una funzione spaccaParola che prende in ingresso una stringa – e altre variabili che si ritiene
necessario – e riporta al chiamante una stringa di vocali ed una stringa di altre lettere.
Si invochi la funzione nel main e si stampi no le tre stringhe */

// dichiarare qui i prototipi delle funzioni
typedef struct{
	char a[20], b[20], c[20];
}trestringhe;

trestringhe spaccaParola(char stringa[], char vocali[], char altro[]){
	int i, a = 0, v = 0;
	trestringhe y = {};
	for(i = 0; i < 20; i++){
		if(stringa[i]=='A' || stringa[i]=='E' || stringa[i]=='I' || stringa[i]=='O' || stringa[i]=='U' 
		|| stringa[i]=='a' || stringa[i]=='e' || stringa[i]=='i' || stringa[i]=='o' || stringa[i]=='u'){
			y.b[v] = stringa[i];
			v++;	
		}
		else{
			y.c[a] = stringa[i];
			a++;
		}	
	}
	return y;
}


int main()
{
char parola[N] = "bella Info A!";
char vocali[N], altro[N];
trestringhe x;
// si invochi la funzione spaccaParola
x = spaccaParola(parola, vocali, altro);
// stampare le tre stringhe
printf("\n%s", parola);
printf("\n%s", x.b);
printf("\n%s", x.c);

return 0;
}

