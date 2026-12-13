#include"stdio.h"

int main(){
	char ten[50];
	printf("nhap vao ten cua ban: ");
//	scanf("%s", ten);    //nhap chuoi ko co khoang trang
	fgets(ten, sizeof(ten), stdin);		//nhap chuoi co khoang trang	
//	printf("\nTen da nhap la: %s", ten);
	printf("ten da nhap la: ");
	puts(ten);
}
