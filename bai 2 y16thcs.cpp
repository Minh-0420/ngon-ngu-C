#include"stdio.h"
#include"math.h"
int main(){
	int n;
	int a[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for (int i=1; i<=n; i++){
		printf("a[%d]= ", i);
		scanf("%d", &a[i]);
	}
	printf("day so vua nhap la \n");;
	for (int i=1; i<=n; i++){
		printf("%d  ", a[i]);
	}
	// 
	int dem = 0;
	for(int i=1; i<=n-2; i++){
		if(a[i+2]-a[i+1]==a[i+1]-a[i]){
			dem ++;
			printf("\n%d %d %d", a[i], a[i+1], a[i+2]);
		}
	}
	printf("\nso cap 3 so tao thanh cap so cong la %d", dem);
	//
	for(int i=1; i<n-3; i++){
		for(int j=i+1; j<=n; j++){
			if(a[i]<a[j]){
				int gan=a[i];
				a[i]=a[j];
				a[j]=gan;
			}
		}
	}
	printf("\nday so sau khi sap xep  giam dan la \n" );
	for(int i=1; i<=n; i++){
		printf("%d  ", a[i]);
	}
}
