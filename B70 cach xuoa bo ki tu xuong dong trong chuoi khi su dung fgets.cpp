#include"stdio.h"
#include"string.h"

int my_strlen(char x[]){
	int count = 0;
	while(x[count] != '\0'){
		count ++;
	}
	return count++;
}

void xoaxuongdong(char x[]){
	char len = strlen(x);
	if(x[len-1]=='\n'){
		x[len-1]='\0';
	}
}

int main(){
	// khai bao
	char ten[50];
	printf("nhap vao ten cua ban: ");
	fgets(ten, sizeof(ten), stdin);
//	xoaxuongdong(ten);
	
	printf("Ten cua ban la: %s", ten);
	printf("\nDo dai ten= %d\n", strlen(ten));
	
	printf("\nmy_strlen: ");
	printf("\nTen cua ban la: %s", ten);
	printf("\nDo dai ten cua ban la: %d", my_strlen(ten));
}


