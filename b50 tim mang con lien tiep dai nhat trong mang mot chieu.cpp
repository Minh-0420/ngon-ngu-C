#include"stdio.h"
#include"math.h"
#define MAX 100
void nhapmang(int &n, int a[]){
	do{
		printf("nhap n= ");
		scanf("%d", &n);
	}
	while (n<0 || n>100);
	for(int i=0; i<n; i++){
		printf("nhap a[%d]= ", i);
		scanf("%d", &a[i]);
	}
}
void xuatmang(int n, int a[]){
	for(int i=0; i<n; i++){
		printf("%d  ", a[i]);
	}
}
int main(){
	int n1, n2, n3; 
	int a[MAX], b[MAX], c[MAX];
	nhapmang(n1, a);
	xuatmang(n1, a);
}
