#include <stdio.h>
#include <string.h>

#define NUM_STUDENTI 5
#define NUM_VERIFICHE 5

typedef struct {
    char cognome[50];
    int voti[NUM_VERIFICHE];
    int n; // numero di verifiche effettivo
} Studente;

/*typedef struct {
	float massima, tutti;
}med;*/

void analizzaStudenti(Studente classe[], float *mmax, float *mtot, float media[]){
	int i, j;
	float sommatot = 0;
	int somma[NUM_STUDENTI] = {};
	for(j = 0; j < NUM_STUDENTI; j++){
		for(i = 0; i < classe[j].n; i++){
			somma[j]+=classe[j].voti[i];
			//printf("%d ", somma[j]);
		}
		media[j] = 1.0*somma[j] / classe[j].n;
		//printf("%d ", somma[j]);
		//printf("%f ", media[j]);
		//printf("%d ", classe[j].n);
		sommatot += media[j];
	}         
	float mediamax = media[0];
	for(j = 1; j < NUM_STUDENTI; j++){
		if(media[j]>mediamax){
			mediamax = media[j];
		}
	}
	float mediatot = (1.0)*sommatot / NUM_STUDENTI;
	//printf("\nmediatot %f: ", mediatot);
	*mmax = mediamax;
	*mtot = mediatot;
}

void studentiBravi(Studente classe[], char *cbravi[], float media[], float mediatot){
	int i;
	for(i = 0;i < NUM_STUDENTI; i++){
		if(media[i]> mediatot){
		strcat(cbravi, classe[i].cognome);
		int luncbravi = strlen(cbravi);
		cbravi[luncbravi] = ' ';
		cbravi[luncbravi + 1] = '\0';	
		}	
	}
}

int main() {
    // dichiarazione ed inizializzazione classe
    Studente classe[NUM_STUDENTI] = {
        {"Boracchi", {7, 8, 9, 6}, 4},
        {"Campi", {8, 8, 8, 8, 8}, 5},
        {"Peretti", {4, 6, 7, 5}, 4},
        {"Conti", {9, 8, 8}, 3},
        {"Valoriani", {4, 6, 7, 3}, 4}
    };
    float medmax = 0, medtot = 0, medie[NUM_STUDENTI] = {};
    char cognomibravi[100] ={};
    
    //INSERIRE QUI INVOCAZIONE CALCOLO MEDIE
    analizzaStudenti(classe, &medmax, &medtot, medie);
	//INSERIRE QUI STAMPA DELLE MEDIE
    printf("Media massima: %f, Media totale: %f", medmax, medtot);                                                         
    //INSERIRE QUI INVOCAZIONE COSTRUZIONE RISULTATO STUDENTI CON MEDIA SUPERIORE
	studentiBravi(classe, cognomibravi, medie, medtot);
	//INSERIRE QUI STAMPA DEGLI STUDENTI CON MEDIA SUPERIORE
	printf("\n%s", cognomibravi);
    return 0;
}

