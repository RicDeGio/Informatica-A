#include <stdio.h>

int strRecursiveCmp(char* s1, char* s2){
	if(*s1 == *s2 && *s1 == '\0'){
		return 0;
	}
	if(*s1 == *s2){
		return strRecursiveCmp(s1+1, s2+1);
	}
	if(*s1>*s2) return 1;
	else return -1;
}

int main()
{
    char s1[20], s2[20];
    scanf("%s", s1);
    scanf("%s", s2);
    printf("%d", strRecursiveCmp(s1, s2));
    return 0;
}