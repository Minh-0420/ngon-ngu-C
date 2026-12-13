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
void chencuoimang(int &n, int a[], int m){
	printf("nhap gia tri ma ban muon chen vao cuoi mang= ");
	scanf("%d", &m);
	a[n]= m;
	n++;	
}
void chendaumang(int &n, int a[], int m){
	printf("nhap gia tri ma ban muon them vao dau mang= ");
	scanf("%d", &m);
	n++;
	for(int i=n; i>0; i--){
		a[i]= a[i-1];
	}
	a[0]= m;
}
void chenvaovitrik(int &n, int a[], int m){
	int k; 
	do{
	printf("\nnhap vi tri ban muon chen trong mang= ");;
	scanf("%d", &k);
	}
	while(k<0 || k>n);
	printf("\nnhap gia tri ban muon chen vao trong mang= ");
	scanf("%d", &m);
	n++;
	for(int i=n; i>k; i--){
		a[i]=a[i-1];
	}
	a[k]=m;
}
int main(){
	int n, c, b, d;
	int a[MAX];
	nhapmang(n, a);
	xuatmang(n, a);
	printf("\n");
	
	chencuoimang(n, a, c);
	xuatmang(n, a);
	printf("\n");
	
	chendaumang(n, a, c);
	xuatmang(n, a);
	printf("\n");
	
	chenvaovitrik(n, a, c);
	xuatmang(n, a);
}





