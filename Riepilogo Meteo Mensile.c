/* Attenzione: il codice non deve essere caricato in questo Form.
La consegna va effettuata esclusivamente su WeBeep,
nella cartella della sezione Consegne, 
nominando il file:cognome_nome_codicePersona.c
*/


#include <stdio.h>

#define MESI 12
#define MAX_GIORNI 31

typedef struct {
    float temperatura;
    float precipitazioni;
    int umidita;
    int disponibile;
} Rilevazione;

typedef struct {
    float mediaPrecipitazioni;
    int mediaUmidita;
    int disponibile;
} RiepilogoMensile;


// inserire le funzioni richieste

void calcolaRiepilogo(Rilevazione dati[][MAX_GIORNI], RiepilogoMensile riepilogo[], int giorniMese[]){
	int i, j;
	float sommaPrecipitazioni[MESI] = {};
	int sommaUmidita[MESI] = {};
	for(i = 0; i < MESI; i++){
		for(j = 0; j < giorniMese[i]; j++){
			sommaPrecipitazioni[i]+=dati[i][j].precipitazioni;
			sommaUmidita[i]+=dati[i][j].umidita;
			if(dati[i][j].disponibile == 1){
				riepilogo[i].disponibile = 1;
			}
			else{
				riepilogo[i].disponibile = 0;
				sommaPrecipitazioni[i]=0.0;
				sommaUmidita[i]=0;
				break;		
			}
		}
		riepilogo[i].mediaPrecipitazioni = sommaPrecipitazioni[i]*1.0/giorniMese[i];
		riepilogo[i].mediaUmidita = sommaUmidita[i]/giorniMese[i];
	}
}

int selezionaPrecipitazioni(RiepilogoMensile riepilogo[], int sogliaUmidita, float selezionate[]){
	int i, j = 0;
	for(i = 0; i < MESI; i++){
		if(riepilogo[i].disponibile == 1 && riepilogo[i].mediaUmidita < sogliaUmidita){
			selezionate[j]=riepilogo[i].mediaPrecipitazioni;
			j++;
		}
	}
	return j;
}


int main(void) {
    Rilevazione dati[MESI][MAX_GIORNI] = {
	/* Gennaio */
    {
        {5.2f, 1.2f, 75, 1}, {6.1f, 5.6f, 87, 1},
        {4.8f, 2.7f, 80, 1}, {7.0f, 4.1f, 82, 1},
        {3.9f, 0.0f, 70, 1}, {8.2f, 6.8f, 92, 1},
        {6.5f, 3.0f, 78, 1}, {4.1f, 3.8f, 84, 1},
        {2.8f, 1.9f, 73, 1}, {5.5f, 4.9f, 89, 1},
        {7.3f, 2.2f, 76, 1}, {4.7f, 4.6f, 86, 1},
        {3.4f, 3.3f, 79, 1}, {6.8f, 3.5f, 83, 1},
        {5.0f, 0.8f, 69, 1}, {7.7f, 6.0f, 93, 1},
        {4.3f, 2.5f, 77, 1}, {6.2f, 4.3f, 85, 1},
        {2.1f, 1.1f, 74, 1}, {5.9f, 5.7f, 88, 1},
        {3.6f, 3.4f, 81, 1}, {4.9f, 3.4f, 81, 1},
        {6.4f, 3.4f, 72, 1}, {7.1f, 3.4f, 90, 1},
        {5.8f, 3.4f, 68, 1}, {4.2f, 3.4f, 94, 1},
        {3.1f, 3.4f, 71, 1}, {6.0f, 3.4f, 91, 1},
        {7.5f, 3.4f, 80, 1}, {4.6f, 3.4f, 82, 1},
        {5.3f, 3.4f, 81, 1}
    },

    /* Febbraio */
    {
        {4.2f, 0.0f, 55, 1}, {5.8f, 2.4f, 65, 1},
        {3.5f, 0.6f, 60, 1}, {6.1f, 1.8f, 60, 1},
        {2.9f, 1.0f, 57, 1}, {4.7f, 1.4f, 63, 1},
        {5.3f, 0.2f, 50, 1}, {7.0f, 2.2f, 70, 1},
        {3.8f, 0.9f, 58, 1}, {6.5f, 1.5f, 62, 1},
        {4.1f, 0.4f, 54, 1}, {5.6f, 2.0f, 66, 1},
        {2.7f, 1.1f, 59, 1}, {6.3f, 1.3f, 61, 1},
        {4.9f, 0.7f, 52, 1}, {7.2f, 1.7f, 68, 1},
        {3.4f, 1.2f, 56, 1}, {5.1f, 1.2f, 64, 1},
        {4.5f, 0.3f, 53, 1}, {6.8f, 2.1f, 67, 1},
        {2.5f, 0.5f, 55, 1}, {5.9f, 1.9f, 65, 1},
        {3.7f, 0.8f, 49, 1}, {6.4f, 1.6f, 71, 1},
        {4.0f, 0.1f, 60, 1}, {5.5f, 2.3f, 60, 1},
        {3.2f, 1.05f, 57, 1}, {6.0f, 1.35f, 63, 1}
    },

    /* Marzo: non disponibile */
    {
        {0.0f, 0.0f, 0, 0}
    },

    /* Aprile */
    {
        {10.2f, 0.0f, 60, 1}, {12.5f, 4.6f, 68, 1},
        {11.0f, 1.5f, 62, 1}, {13.4f, 3.1f, 66, 1},
        {9.8f, 2.0f, 58, 1}, {14.1f, 2.6f, 70, 1},
        {12.3f, 0.7f, 64, 1}, {15.2f, 3.9f, 64, 1},
        {10.7f, 1.2f, 55, 1}, {13.8f, 3.4f, 73, 1},
        {11.5f, 0.4f, 61, 1}, {16.0f, 4.2f, 67, 1},
        {9.9f, 1.8f, 57, 1}, {14.6f, 2.8f, 71, 1},
        {12.1f, 2.3f, 59, 1}, {15.4f, 2.3f, 69, 1},
        {10.4f, 0.9f, 63, 1}, {13.2f, 3.7f, 65, 1},
        {11.8f, 1.1f, 54, 1}, {14.9f, 3.5f, 74, 1},
        {9.7f, 0.2f, 56, 1}, {15.7f, 4.4f, 72, 1},
        {12.6f, 1.7f, 60, 1}, {16.2f, 2.9f, 68, 1},
        {10.9f, 0.6f, 62, 1}, {14.0f, 4.0f, 66, 1},
        {11.3f, 1.4f, 58, 1}, {15.1f, 3.2f, 70, 1},
        {12.0f, 2.1f, 61, 1}, {16.4f, 2.5f, 67, 1}
    },

    /* Maggio */
    {
        {16.2f, 0.0f, 60, 1}, {18.5f, 3.0f, 70, 1},
        {15.1f, 0.8f, 62, 1}, {20.0f, 2.2f, 68, 1},
        {17.3f, 1.2f, 58, 1}, {21.4f, 1.8f, 72, 1},
        {14.8f, 0.4f, 65, 1}, {19.2f, 2.6f, 65, 1},
        {16.7f, 1.5f, 57, 1}, {22.1f, 1.5f, 73, 1},
        {18.0f, 0.7f, 63, 1}, {20.5f, 2.3f, 67, 1},
        {15.9f, 1.1f, 59, 1}, {21.8f, 1.9f, 71, 1},
        {17.5f, 0.2f, 61, 1}, {19.9f, 2.8f, 69, 1},
        {16.0f, 0.9f, 56, 1}, {22.4f, 2.1f, 74, 1},
        {18.3f, 1.3f, 64, 1}, {20.8f, 1.7f, 66, 1},
        {15.5f, 0.6f, 55, 1}, {21.2f, 2.4f, 75, 1},
        {17.1f, 1.4f, 60, 1}, {22.0f, 1.6f, 70, 1},
        {16.4f, 0.5f, 62, 1}, {20.3f, 2.5f, 68, 1},
        {18.7f, 1.0f, 58, 1}, {21.6f, 2.0f, 72, 1},
        {15.7f, 0.3f, 63, 1}, {19.5f, 2.7f, 67, 1},
        {17.9f, 1.5f, 65, 1}
    },

    /* Giugno */
    {
        {20.4f, 0.0f, 40, 1}, {23.1f, 0.0f, 50, 1},
        {19.8f, 0.0f, 42, 1}, {24.0f, 0.0f, 48, 1},
        {21.5f, 0.0f, 38, 1}, {25.2f, 0.0f, 52, 1},
        {20.7f, 0.0f, 45, 1}, {26.1f, 0.0f, 45, 1},
        {22.0f, 0.0f, 37, 1}, {24.8f, 0.0f, 53, 1},
        {19.9f, 0.0f, 41, 1}, {25.6f, 0.0f, 49, 1},
        {21.3f, 0.0f, 39, 1}, {26.4f, 0.0f, 51, 1},
        {20.1f, 0.0f, 43, 1}, {24.5f, 0.0f, 47, 1},
        {22.4f, 0.0f, 36, 1}, {27.0f, 0.0f, 54, 1},
        {21.7f, 0.0f, 44, 1}, {25.0f, 0.0f, 46, 1},
        {20.8f, 0.0f, 35, 1}, {26.3f, 0.0f, 55, 1},
        {22.2f, 0.0f, 40, 1}, {24.7f, 0.0f, 50, 1},
        {21.0f, 0.0f, 42, 1}, {25.9f, 0.0f, 48, 1},
        {20.5f, 0.0f, 38, 1}, {26.6f, 0.0f, 52, 1},
        {22.6f, 0.0f, 41, 1}, {24.9f, 0.0f, 49, 1}
    }};
	RiepilogoMensile riepilogo[MESI];
    float selezionate[MESI]; // vettore che contiene i valori da selezionare
    int giorniMese[MESI] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    int i;
    int sogliaUmidita = 65;
    int numeroSelezionate;
    // calcola riepilogo
	calcolaRiepilogo(dati, riepilogo, giorniMese);
    // seleziona precipitazioni
    numeroSelezionate = selezionaPrecipitazioni(riepilogo, sogliaUmidita, selezionate);
	printf("Riepiloghi dei primi sei mesi:\n");

    for (i = 0; i < 6; i++) {
        printf("Mese %d: precipitazioni = %.1f, umidita = %d, disponibile = %d\n",i+1,riepilogo[i].mediaPrecipitazioni,riepilogo[i].mediaUmidita,riepilogo[i].disponibile);
    }

    printf("\nSoglia umidita: 65\n");
    printf("Numero di valori selezionati: %d\n", numeroSelezionate);

    printf("Precipitazioni selezionate: ");
    for (i = 0; i < numeroSelezionate; i++) {
        printf("%.1f ", selezionate[i]);
    }
    printf("\n");

    return 0;
}
