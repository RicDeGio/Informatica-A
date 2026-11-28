#include <stdio.h>

#define N 3

// Definizione del tipo Tavolo
typedef struct {
    int commensali; // Numero di persone sedute al tavolo
    float prezzo;     // Prezzo totale del cibo ordinato dal tavolo
} Tavolo;

typedef struct{
	int riga, colonna;
}indici;

typedef struct{
	float duecom, trecom, quattrocom;
}vect;

indici tavoliPiccoli (Tavolo mat[][N]){
	indici ritorno;
	int i, j;
	int min = mat[0][0].commensali;
	ritorno.riga = 0;
	ritorno.colonna = 0;
	for(i = 0; i < N; i++){
		for(j = 0; j < N; j++){
			if(min > mat[i][j].commensali){
				min = mat[i][j].commensali;
				ritorno.riga = i;
				ritorno.colonna = j;
			}
			if(min == mat[i][j].commensali && mat[i][j].prezzo > mat[ritorno.riga][ritorno.colonna].prezzo){
				ritorno.riga = i;
				ritorno.colonna = j;
			}
		}
	}
	return ritorno;
}

vect speseMedie(Tavolo M[][N]){
	vect medie = {0.0, 0.0, 0.0};
	int i, j, a = 0, b = 0, c = 0;
	for(i = 0; i < N; i++){
		for(j = 0; j < N; j++){
			if(M[i][j].commensali==2){
				medie.duecom += M[i][j].prezzo;
				a++;
				
			}
			else if(M[i][j].commensali==3){
				medie.trecom += M[i][j].prezzo;
				b++;
			}
			else if(M[i][j].commensali==4){
				medie.quattrocom += M[i][j].prezzo;
				c++;
			}
			
		}
	}
	medie.duecom = medie.duecom/a;
	medie.trecom = medie.trecom/b;
	medie.quattrocom = medie.quattrocom/c;
	return medie;
}
int main() {
    // Matrice di tavoli
    Tavolo M[N][N] = {
        {{2, 100}, {3, 150}, {4, 200}},
        {{2,  80}, {4, 180}, {3, 120}},
        {{4, 250}, {2,  90}, {3, 140}}
    };
	
    // Chiamate alle funzioni
	indici punto1 = tavoliPiccoli (M);
	vect punto2 = speseMedie(M);
    // Stampa dei risultati
	printf("Il tavolo che rispetta le condizioni del punto 1 e': (%d, %d)", punto1.riga, punto1.colonna);
	printf("\nMedie in base ai commensali: %f, %f, %f", punto2.duecom, punto2.trecom, punto2.quattrocom);
    return 0;
}
