#include <stdio.h>
#include <math.h>

typedef struct {
    int turno;    // 1 se è il turno del giocatore 1, 2 se è il turno del giocatore 2
    int griglia[3][3];    // contiene tutti 0 all'inizializzazione, 1 e 2 per i giocatori 1 e 2
} stato;

typedef struct {
	int x, y;
}punto;

void inizializza(stato *campo){
	int i, j;
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			campo->griglia[i][j] = 0;
		}
	}
	
}
int mossaValida(int x, int y, int M[][3]){
	if(M[x][y] != 0){
		return 1;
	}	
	return 0;
}
punto menu(stato tab){
	punto scelta;
	int cond;
	do{
		cond = 1;
		printf("\nInserire ascisse (da 0 a 2) mossa giocatore %d: ", tab.turno);
		scanf("%d", &scelta.x);
		printf("\nInserire ordinate (da 0 a 2) mossa giocatore %d: ", tab.turno);
		scanf("%d", &scelta.y);
		if(mossaValida(scelta.x, scelta.y, tab.griglia)==0){
			cond = 0;
		}
	} while(scelta.x<0 || scelta.y<0 || scelta.x>2 || scelta.y >2|| cond == 1);
	
	return scelta;
}

void inserisci(stato *tab, punto mos){
	
	tab->griglia[mos.x][mos.y] = tab->turno;
}

void visualizza(stato tab){
	int i, j;
	printf("Stato della partita: \n\n");
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			if(tab.griglia[i][j]==0) printf("   ");
			if(tab.griglia[i][j]==1) printf(" X ");
			if(tab.griglia[i][j]==2) printf(" O ");
		}
		printf("\n");
	}
}

int controlla(stato tab){
	int i, j, pieno = 1, tris = 0;
	//controllo orizzontale e verticale
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			if(tab.griglia[i][0] == tab.griglia[i][1] && tab.griglia[i][1] == tab.griglia[i][2] && tab.griglia[i][0] != 0){
				if (tab.griglia[i][0] == 1)	return 1;
				return 2;
			}
			if(tab.griglia[0][i] == tab.griglia[1][i] && tab.griglia[1][i] == tab.griglia[2][i] && tab.griglia[0][i] != 0){
				if (tab.griglia[0][i] == 1)	return 1;
				return 2;
			}
		}
	}
	//controlli diagonali
	if(tab.griglia[0][0] == tab.griglia[1][1] && tab.griglia[1][1] == tab.griglia[2][2] && tab.griglia[0][0] != 0){
		if (tab.griglia[1][1] == 1)	return 1;
		return 2;
	}
	if(tab.griglia[2][0] == tab.griglia[1][1] && tab.griglia[1][1] == tab.griglia[0][2] && tab.griglia[1][1] != 0){
		if (tab.griglia[1][1] == 1)	return 1;
		return 2;
	}
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			if(tab.griglia[i][j] == 0){
				pieno=0;
			}	
		}
	}
	if(pieno == 1) return 3;
	return 0;
}
	
int main(){
	stato tabella;
	inizializza(&tabella);
	punto mossa;
	tabella.turno = 1;
	visualizza(tabella);
	while(controlla(tabella) == 0){
		mossa = menu(tabella);
		inserisci(&tabella, mossa);	
		visualizza(tabella);
		tabella.turno = 2-tabella.turno/2;
	}
	if(controlla(tabella)==2||controlla(tabella)==1) printf("Ha vinto il giocatore %d", controlla(tabella));
	else printf("\nPareggio!");
	return 0;
}