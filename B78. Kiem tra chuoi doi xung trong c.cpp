#include"stdio.h"
#include"string.h"
int kiemtradoixung(char x[]){
	//1-doi xung
	//0-khong doi xung
	size_t len = strlen(x);
	for(int i=0; i<len/2; i++){
		if(x[i]!=x[len-1-i])
		return 0;
	}
	return 1;
}
void xoaxuongdong(char x[]){
	size_t len = strlen(x);
	for(int i=0; i<len; i++){
		if(x[len-1]=='\n');
		x[len-1]= '\0';
	}
}
int main(){
	char s[50];
	printf("nhap s= ");
	fgets(s, sizeof(s), stdin);
	xoaxuongdong(s);
	if(kiemtradoixung(s)){
		printf("chuoi doi xung");
	}
	else printf("chuoi khong doi xung");
}
