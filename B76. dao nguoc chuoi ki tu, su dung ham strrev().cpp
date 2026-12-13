#include"stdio.h"
#include"string.h"
void xoaxuongdong(char x[]){
	int n= strlen(x);
	if(x[n-1]=='\n'){
		x[n-1]='\0';
	}
}
void my_strrev(char x[]){
	// TITV=>VIIT
	// VITT
	// VITI
	size_t len = strlen(x);
	for(int i=0; i<len/2; i++){
		char temp = x[i];
		x[i]=x[len-i-1];
		x[len-i-1]=temp;
	}

}
int main(){
	char s[50]="";
	printf("nhap s: ");
	fgets(s, sizeof(s), stdin);
	printf("\ns= %s", s);
	xoaxuongdong(s);
//	strrev(s);
	my_strrev(s);
	printf("s= %s", s);
}
