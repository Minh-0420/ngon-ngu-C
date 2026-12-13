#include"stdio.h"
#include"math.h"
#define MAX 100

void nhap(int &n, int a[]){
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
void xuat(int n, int a[]){
	for(int i=0; i<n; i++){
		printf("%d  ", a[i]);
	}
}

void hoanvi(int &a, int &b){
	int temp =a; 
	a=b;
	b=temp;
}

void sapxepmangtangdan(int n,int a[] ){
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if(a[i]>a[j]){
				hoanvi(a[i], a[j]);
			}
		}
	}
}

void tronhaimang1chieu(int &n1, int a1[], int n2, int a2[], int n3, int a3[] ){
	n1=n2+n3;
	int i1=0;
	int i2=0; 
	int i3=0;
	
	while(i1<n1){
		if(i2>=n2){
			a1[i1]=a3[i3];
			i3++;
		}
		else if(i3>=n3){
			a1[i1]=a2[i2];
			i2++;
		}
		else if(a2[i2]>=a3[i3]){
			a1[i1]=a3[i3];
			i3++;
		}
		else{
			a1[i1]=a2[i2];
			i2++;
		}
		i1++; 
	}
}

int main(){
	int d[MAX], b[MAX], c[MAX], n;
	int x, y, z;
	printf("\nMang thu 1: \n");
	nhap(x, d);
	xuat(x, d);
	printf("\nMang thu 2: \n");
	nhap(y, b);
	xuat(y, b);
	
	printf("\n\nMang thu 1 sau khi sap xep tang dan la \n");
	sapxepmangtangdan(x,d);
	xuat(x, d);	
	
	printf("\n\nMang thu 2 sau khi sap xep tang dan la \n");
	sapxepmangtangdan(y, b);
	xuat(y, b);
	
	printf("\nSau khi tron hai mang theo chieu tang dan la \n");
	tronhaimang1chieu(z, c, x, d, y, b);
	xuat(z, c);
}

