#include <stdio.h>
int main() {
char txt1[100] = "che bella giornata su Zoom";
char txt2[100] = "misione compiuta!";
char s1[100];
char s2[100];
// TODO: DEFINIZIONE VARIABILI AGGIUNTIVE
//printf("Dammi stringa di max 100 caratteri: ");
//scanf("%s", txt1);
int i, j=0;
for(i = 0; i < 100; i++){
	if(i == 0 || (txt1[i+1] == 32 && txt1[i] != 32) || (txt1[i-1] == 32 && txt1[i] != 32) || (txt1[i+1] == '\0' && txt1[i] != 32)){
		s1[j] = txt1[i];
		printf("%c", s1[j]);
		j++;
	}
	if(txt1[i+1]=='\0'){
		break;
	}
}
// TODO: esecuzione su txt1
// STAMPA tutta la *porzione utilizzata* del vettore "lun"
printf("\n");
j = 0;
for(i = 0; i < 100; i++){
	if(i == 0 || (txt2[i+1] == 32 && txt2[i] != 32) || (txt2[i-1] == 32 && txt2[i] != 32) || (txt2[i+1] == '\0' && txt2[i] != 32)){
		s2[j] = txt2[i];
		printf("%c", s2[j]);
		j++;
	}
	if(txt2[i+1]=='\0'){
		break;
	}
}
// TODO: esecuzione su txt2
// STAMPA tutta la *porzione utilizzata* del vettore "lun"
return 0;
}

