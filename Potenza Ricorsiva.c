#include <stdio.h>

int intis_power(int n, int b){
	if (b==0||n==0) return 0;
	if (b==1){
		if(n!=1){
			return 0;
		}
		else return 1;
	}
	if(n%b==0 && n/b==1){
		return 1;
	}
	if(n%b==0 && (n/b)%b==0){
		return intis_power(n/b, b);
	}
	return 0; 
}
int main(){
	int n, b;
	printf("Inserire prima n e poi b: ");
	scanf("%d", &n);
	scanf("%d", &b);
	printf("%d", intis_power(n, b));
	return 0;
}