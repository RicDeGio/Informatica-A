#include <stdio.h>

int main(){
char txt1[100] = "ho studiato e mi pace fare questo esercizio bene";
char txt2[100] = "meno male che studiamo l'informatica! ";
// TODO: DEFINIZIONE VARIABILI AGGIUNTIVE
float media1, media2;
int somma1 = 0, somma2 = 0;
char res1[100];
char res2[100];
int lun1 = strlen(txt1), lun2 = strlen(txt2), luns1, luns2;
int s1[100], s2[100];
int i, j = 0, k = 0, a;
// TODO: esecuzione su txt1
// STAMPA tutta la *porzione utilizzata* della stringa "res"
for(i = 0; i < lun1 + 1; i++){
	if(txt1[i] == ' ' || txt1[i] == '\0'){
		if(i!=0 && txt1[i-1]==' '){
			j++;
		}
		else{
			s1[k] = i;
			for(a = i - 1; a >= 0; a--){
				if(txt1[a] == ' '){
					s1[k] = s1[k] - a - 1;
					break;
				}
			}			
			printf("%d ", s1[k]);
			k++;
		}		
	}
}
for(i = 0; i < k; i++){
	somma1 += s1[i];
}
media1 = (somma1+0.0)/k;
printf("  %f \n", media1);
for(i = 0; i < k; i++){
	if(s1[i] >= media1){
		res1[i] = '+';
	}
	else{
		res1[i] = '-';	
	}
}
	printf("%s", res1);
// TODO: esecuzione su txt2
// STAMPA tutta la *porzione utilizzata* della stringa "res"
printf("\n\n");
i = 0, j = 0, k = 0, a = 0;
for(i = 0; i < lun2 + 1; i++){
	if(txt2[i] == ' ' || txt2[i] == '\0'){
		if(i!=0 && txt2[i-1]==' '){
			j++;
		}
		else{
			s2[k] = i;
			for(a = i - 1; a >= 0; a--){
				if(txt2[a] == ' '){
					s2[k] = s2[k] - a - 1;
					break;
				}
			}			
			printf("%d ", s2[k]);
			k++;
		}		
	}
}
for(i = 0; i < k; i++){
	somma2 += s2[i];
}
media2 = (somma2+0.0)/k;
printf("  %f\n", media2);
for(i = 0; i < k; i++){
	if(s2[i] >= media2){
		res2[i] = '+';
	}
	else{
		res2[i] = '-';	
	}
}
	printf("%s", res2);
}

