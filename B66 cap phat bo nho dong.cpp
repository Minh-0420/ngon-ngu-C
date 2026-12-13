#include"stdio.h"
#include"stdlib.h"

int main(){
	int n;
	printf("nhap n(so luong phan tu)= ");
	scanf("%d", &n);
	
//	int* ptr = (int*)malloc(n*sizeof(int));
	int* ptr = (int*)calloc(n, sizeof(int));
	if(ptr==NULL){
		printf("\n Khong cap phat duoc bo nho");
		return 0;
	}
	for(int i=0; i<n; i++){
		printf("a[%d]= ",i);
		scanf("%d", ptr+i);
	}
	for(int i=0; i<n; i++){
		printf("%d ", *(ptr+i));
	}
	int x;
	printf("\nSo luong phan tu can them la: ");
	scanf("%d", &x);
	realloc(ptr, x);
	
	// xuat mang
	for(int i=0 ; i<x; i++){
		printf("%d ", *(ptr+i));	
	}
	
	free(ptr);
}

