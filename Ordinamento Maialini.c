#include<stdio.h>
#include<stdlib.h>
#include<string.h>
# define n 7
typedef struct{
	int giorno;
	int mese; 
	int anno;
} Data;

typedef struct{
	char nome[20];
	Data data;
	float peso;
	int popolarita;
} Maialino;

typedef struct{
	int num_maialini;
	Maialino maialino[n];
} Allevamento;

int confronta(Data data1, Data data2);
int stampa(Maialino * v[]);
int inizializza(Maialino * v[],Allevamento allevamento);

void ordinealfabetico(Maialino * v[]);
void ordinepeso(Maialino * v[]);
void ordinedata(Maialino * v[]);
void ordinepopolarita(Maialino * v[]);

int main(){
	int i;
	Allevamento allevamento = { 7, "porky pig", {12, 7, 1936}, 33.50, 85, 
						"miss piggy", {17, 12,1974}, 23.95, 170,
						"babe",       {23, 1, 1999}, 18.80, 250,
						"pumba",      {14, 11,1994}, 79.99, 1690,
						"peppa",      {31, 5, 2004}, 12.50, 8500,
						"ham",        {12, 7, 1968}, 19.05, 290,
						"piglet",     {22, 4, 1926}, 9.30,  1260 };
	Maialino *ord_alfabetico[n]={ NULL };					
	Maialino *ord_data[n]={ NULL };					
	Maialino *ord_peso[n]={ NULL };					
	Maialino *ord_pop[n]={ NULL };					
	
	inizializza(ord_alfabetico,allevamento);
	inizializza(ord_data,allevamento);
	inizializza(ord_peso,allevamento);
	inizializza(ord_pop,allevamento);
	
	ordinealfabetico(ord_alfabetico);
	ordinedata(ord_data);
	ordinepeso(ord_peso);
	ordinepopolarita(ord_pop);
	
	printf( "allevamento a:\n");
	for(i=0; i<7; i++){
	    printf("maialino %d: %12s, %2d-%d-%2d, %5f, %5d\n",i, allevamento.maialino[i].nome, allevamento.maialino[i].data.giorno, allevamento.maialino[i].data.mese, allevamento.maialino[i].data.anno, allevamento.maialino[i].peso, allevamento.maialino[i].popolarita);
	}

    stampa(ord_alfabetico);
    stampa(ord_data);
    stampa(ord_peso);
    stampa(ord_pop);
		
	return 0;
}

int inizializza(Maialino * v[],Allevamento allevamento){
	int i;
	for(i=0;i<n;i++)
	    v[i]=&(allevamento.maialino[i]);
}


int stampa(Maialino * v[]){
	int i;
	printf( "\nallevamento a:\n");
	for(i=0; i<7; i++){
	    printf("maialino %d: %12s, %2d-%d-%2d, %5f, %5d\n",i, v[i]->nome, v[i]->data.giorno, v[i]->data.mese, v[i]->data.anno, v[i]->peso, v[i]->popolarita);
	}
	
	return 0;
}

//ordinamento per nome
void ordinealfabetico(Maialino * ord_alfabetico[]){
	int i, j, k;
	for(k = 0; k < n; k++){
		for(i = 0; i < n -1; i++){
			for(j = 0; j < 20; j++){
				if(strcmp(ord_alfabetico[i]->nome, ord_alfabetico[i + 1]->nome) > 0){
    				Maialino *t = ord_alfabetico[i];
					ord_alfabetico[i] = ord_alfabetico[i + 1];
					ord_alfabetico[i + 1] = t;
    				//strcpy(t, ord_alfabetico[i]->nome);
   					//strcpy(ord_alfabetico[i]->nome, ord_alfabetico[i + 1]->nome);
    				//strcpy(ord_alfabetico[i + 1]->nome, t);
				}
				if(ord_alfabetico[i]->nome[j]<ord_alfabetico[i + 1]->nome[j]){
					break;
				}
			}
		}
	}
}
	

//ordinamento per data
	void ordinedata(Maialino *ord_data[n]){
		int i, j, k;
		for(k = 0; k < n; k++){
			for(i = 0; i < n -1; i++){
					if(confronta(ord_data[i]->data, ord_data[i+1]->data)<0){
						Maialino *t = ord_data[i];
						ord_data[i] = ord_data[i + 1];
						ord_data[i + 1] = t;	
				}
			}
		}
	}
	
//ordinamento per peso	
	void ordinepeso(Maialino *ord_peso[n]){
		int i, k;
		for(k = 0; k < n; k++){
			for(i = 0; i < n -1; i++){
					if(ord_peso[i]->peso > ord_peso[i+1]->peso){
						Maialino *t = ord_peso[i];
						ord_peso[i] = ord_peso[i + 1];
						ord_peso[i + 1] = t;	
				}
			}
		}
	}
//ordinamento per popolarita		
	void ordinepopolarita(Maialino *ord_pop[n]){
		int i, k;
		for(k = 0; k < n; k++){
			for(i = 0; i < n -1; i++){
					if(ord_pop[i]->popolarita < ord_pop[i+1]->popolarita){
						Maialino *t = ord_pop[i];
						ord_pop[i] = ord_pop[i + 1];
						ord_pop[i + 1] = t;	
				}
			}
		}
	}
	
	int confronta(Data data1, Data data2){
		if(data1.anno<data2.anno)
		    return 1;
		else if(data1.anno==data2.anno && data1.mese<data2.mese)
		    return 1;   
		else if(data1.anno==data2.anno && data1.mese==data2.mese && data1.giorno<data2.giorno)
		    return 1;   
		else if(data1.anno==data2.anno && data1.mese==data2.mese && data1.giorno==data2.giorno)
		    return 0;
		else return -1;   
	}