#include"stdio.h"

int main(){
	int tuoi;
	char ten[50];
	
	printf("nhap vao tuoi cua ban:");
	scanf("%d", &tuoi);
	getchar(); 
	printf("nhap vao ten cua ban: ");
	fgets(ten, sizeof(ten), stdin);
	
	printf("ten da nhap la: ");
	puts(ten);
	printf("Tuoi: %d", tuoi);
}
