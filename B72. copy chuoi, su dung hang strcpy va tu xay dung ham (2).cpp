#include"stdio.h"
#include"string.h"
//void my_strcpy(char x1[], char x2[]){
//	size_t len2= strlen(x2);
//	for(int i=0; i<len2; i++){
//		x1[i]= x2[i];
//	}
//	x1[len2];
//}
int main(){
	char s1[50]= "xin chao";
	char s2[50]="vu van minh";
	printf("\ns1 = %s", s1);
	printf("\ns2 = %s", s2);
	
	strcpy(s2, s1);
//	my_strcpy(s2, s1);
	printf("\n------");
	printf("\ns1 = %s", s1);
	printf("\ns2 = %s", s2);
}
