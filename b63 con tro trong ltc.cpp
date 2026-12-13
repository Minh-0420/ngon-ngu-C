#include"stdio.h"
#include"math.h"

int main(){
	//dia chi cua bien
	int var;
	printf("nhap var= ");
	scanf("%d", &var);
	printf("gia tri cua var la %d", var);
	printf("\ndia chi cua var trong bo nho la %p" , &var);	
	
	int *pc, c;
	c=5;
	pc=&c;
	printf("\ngia tri cua bien la %d", *pc);
	printf("\ndia chi cua bien trong bo nho la %p", pc);

	c=1;
	printf("\ngia tri cua c la %d",c);
	printf("\ngia tri cua *pc la %d",*pc);
}
