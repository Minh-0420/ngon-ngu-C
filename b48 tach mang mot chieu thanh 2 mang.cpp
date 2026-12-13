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
void tachmang(int n_,int x[],   int &n_1,int y[],  int &n_2,int z[]){
	int i1=0;n_1=0; 
	int i2=0;n_2=0;
	for(int i=0; i<n_; i++){
		if(x[i]%2==0){
			y[i1]=x[i];
			i1++;
			n_1++;
		}
		else {
			z[i2]=x[i];
			i2++;
			n_2++;
		}		
	}
}
int main(){
	int n, n1, n2; 
	int a[MAX], b[MAX], c[MAX];
	nhapmang(n, a);
	xuatmang(n, a);
	printf("\n");
	
	tachmang(n, a, n1, b, n2, c);
	xuatmang(n1, b);
	printf("\n");
	
	xuatmang(n2, c);
}
