#include<stdio.h>
#define N 20

typedef struct{
	int mprima, mdopo, Mprima, Mdopo;
}coordinate;

coordinate trovaIncrocio(int v1[], int v2[]){
	coordinate C;
	int i, a = 1, cond = 1;
	if(v1[0]>=v2[0]){
		a = -1;
	}
	for(i = 0; i < N; i++){
		if((a*v1[i]>a*v2[i]) && cond == 1){
			C.mprima = v1[i-1];
			C.mdopo = v1[i];
			C.Mprima = v2[i-1];
			C.Mdopo = v2[i]; 
			cond = 0;
		}
	}
	return C;
}

int main(){
    int v1[N] = {1122, 1123, 1177, 1083, 1050, 1010, 919, 993, 1076, 1205, 1325, 1393, 1399};
    int v2[N] =  {1322, 1318, 1316, 1166, 1096, 1112, 1070, 912, 1154, 1294, 1350, 1624, 1782};
    int n = 13; // dimensioni effettive;
    int i;

    printf("\n v1 = [");
    for(i = 0; i < n; i++)
        printf("%d, ", v1[i]);

    printf("]\n v2 = [");
    for(i = 0; i < n; i++)
        printf("%d, ", v2[i]);
    printf("]\n");

    //INVOCARE QUI LA FUNZIONE E STAMPARE SOLO NEL MAIN
    coordinate c = trovaIncrocio(v1, v2);
    printf("\nCoordinate v1: da %d a %d", c.mprima, c.mdopo);
    printf("\nCoordinate v2: da %d a %d", c.Mprima, c.Mdopo);
    return 0;

}

