#include"stdio.h"
#include"math.h"
#define MAX 100
void nhapmang(int &n, int a[]){
	do{
		printf("nhap n= ");
		scanf("%d", &n);
	}
	while (n<0 || n>100);
	for(int i=1; i<=n; i++){
		printf("nhap a[%d]= ", i);
		scanf("%d", &a[i]);
	}
}
void xuatmang(int n, int a[]){
	for(int i=1; i<=n; i++){
		printf("%d  ", a[i]);
	}
}
void sapxepmangtangdan(int n, int a[]){
	for(int i=1; i<n; i++){
		for(int j=i+1; j<=n; j++){
			if(a[i]>a[j]){
				int temp= a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
}
void tronmang( int na1,int a1[], int na2, int a2[],int &na3, int a3[] ){
	na3=na2+na1;
	int i1=1, i2=1, i3=1; 
	while(i3<=na3){
		if(i1>na1){
			a3[i3]=a2[i2];
			i2++;
		}
		else if(i2>=na2){
			a3[i3]=a1[i1];
			i1++;
		}
		else if(a1[i1]>a2[i2]){
			a3[i3]=a2[i2];
			i2++;	
		}
		else{
			a3[i3]=a1[i1];
			i1++;
		}
		i3++;
	}
}
int main(){
	int n1, n2, n3; 
	int a[MAX], b[MAX], c[MAX];
	nhapmang(n1, a);
	xuatmang(n1, a);
	sapxepmangtangdan(n1, a);
	printf("\n");
	xuatmang(n1, a);
	printf("\n");
	
	nhapmang(n2, b);
	xuatmang(n2, b);
	sapxepmangtangdan(n2, b);
	printf("\n");
	xuatmang(n2, b);
	
	tronmang(n1, a, n2, b, n3, c);
	printf("\n");
	xuatmang(n3, c);
}			
 
