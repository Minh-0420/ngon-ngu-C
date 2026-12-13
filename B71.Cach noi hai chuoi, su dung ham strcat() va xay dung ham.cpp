#include"stdio.h"
#include"string.h"
void my_strcat(char x1[], char x2[]){
	int len1 = strlen(x1);
	int len2 = strlen(x2);
	
	for(int i=len1; i<len1+len2; i++){
		x1[i]= x2[i-len1];
	}
	x1[len1+len2]= '\0';
}
int main(){
	char s1[10]= "xin chao ";
	char s2[5]= "tivi";
	
	printf("\ns1= %s", s1);
	printf("\ns2= %s", s2);
//	strcat(s1, s2);
	my_strcat(s1, s2);
	printf("\ns1= %s", s1);
}



