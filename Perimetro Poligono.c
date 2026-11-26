#include <stdio.h>
#include <math.h>
typedef struct {
	float x, y;
}punto;

void stampaPunto(punto p){
	printf("(%f, %f)", p.x, p.y);
}

punto acquisisciPunto(punto p){
	printf("\nInserire x: ");
	scanf("%f", &p.x);
	printf("\nInserire y: ");
	scanf("%f", &p.y);
	return p;		
}

float calcolaNorma(punto p){
	float d = sqrt((p.x)*(p.x) + (p.y)*(p.y));
	return d;
}

float calcolaDistanza(punto p1, punto p2){
	float d = sqrt((p1.x-p2.x)*(p1.x-p2.x) + (p1.y-p2.y)*(p1.y-p2.y));
	return d;
}

float lunghezza(punto linea[], int N){
	float perimetro;
	int i;
	for(i = 0; i < N; i++){
		perimetro += calcolaDistanza(linea[i], linea[(i+1)%N]);
	}
	return perimetro;
}

int main(){
	int N, i;
	printf("Inserire numero lati: ");
	scanf("%d", &N);
	punto linea[N];
	for(i = 0; i < N; i++){
		linea[i] = acquisisciPunto(linea[i]);
	}
	float perimetro = lunghezza (linea, N);
	printf("\nPerimetro: %f", perimetro);
	return 0;
}