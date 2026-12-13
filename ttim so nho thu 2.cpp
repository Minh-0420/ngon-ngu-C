#include"stdio.h"
#include "math.h"
int main(){
	int a[1000];
	int n;
	printf("nhap gia tri n= ");
	scanf("%d", &n);
	for(int b=1; b<=n; b++){
		printf("nhap a[%d]= ", b);
		scanf("%d", &a[b]);
	}
	for(int b=1; b<=n; b++){
		printf("a[%d]=%d  ",b, a[b]);
	}
	int min=a[1];
	for(int b=2; b<=n; b++){
		if(a[b]<=min && min!=b){
			min=a[b];
		}
	}
	printf("\ngia tri nho nhat trong mang la %d", min);
	int max= a[2];
	for(int b=1; b<=n; b++){
		if(a[b]>=max && max!=b){
			max=a[b];
		}
	}
	printf("\ngia tri lon nhat trong mang la %d", max);
	
	for(int b=1; b<=n; b++){	
		if(a[b]<max && a[b] != min){
			max=a[b];
		}
	}
		printf("\ngia tri nho thu 2 trong mang la %d",max);
}	



