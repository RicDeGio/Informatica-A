#include <stdio.h>


#define N 100
#define M 8


typedef struct {int x,y;} punto; 
typedef struct {int numeroCoordinate;
                punto coordinate[N];} percorso; 




int main(){
	percorso per1={8,{{0,0},{0,-4},{2,6},{4,5},{3,1},{7,2},{8,2},{2,-4}}};
	percorso per2;
	char mat[M][M]={'B','R','S','P','E','E','F','A',
                    'Y','V','K','W','F','H','H','W',
                    'J','C','S','I','E','R','R','F',
                    'F','V','C','P','L','N','B','Q',
                    'P','C','D','F','Y','A','O','P',
                    'C','G','W','S','C','Q','O','O',
                    'D','H','H','S','L','L','U','I',
                    'X','R','O','L','E','N','T','Y'};
	
	for(int i = 0; i < per1.numeroCoordinate; i++){
		printf("(%d,%d) ", per1.coordinate[i].x, per1.coordinate[i].y);

	}
	printf("\n\n");
	per2.numeroCoordinate=0;
	for(int i = 0; i < per1.numeroCoordinate; i++){
		if(per1.coordinate[i].x < 8 && per1.coordinate[i].x >=0 && per1.coordinate[i].y >=0 && per1.coordinate[i].y<8){
			per2.coordinate[per2.numeroCoordinate].x=per1.coordinate[i].x;
			per2.coordinate[per2.numeroCoordinate].y=per1.coordinate[i].y;
			printf("(%d,%d) ", per2.coordinate[per2.numeroCoordinate].x, per2.coordinate[per2.numeroCoordinate].y);
			per2.numeroCoordinate++;
		}	
	}
	printf("\nIl numero di coordinate valide e' %d", per2.numeroCoordinate);
	printf("\n\n");
	
	for(int i = 0; i < per2.numeroCoordinate; i++){
		printf("%c", mat[per2.coordinate[i].x][per2.coordinate[i].y]);
	}
	
}