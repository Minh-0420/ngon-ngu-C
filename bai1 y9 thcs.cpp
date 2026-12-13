#include"stdio.h"
#include"math.h"
int main(){
	float x[100], y[100];
	float R;
	printf("nhap R= ");
	scanf("%f", &R);
	int n, k=0;
	printf("nhap n= ");
	scanf("%d", &n);
	for(int a=1; a<=n; a++){
		printf("nhap x[%d]=", a);
		scanf("%f", &x[a]);
		printf("nhap y[%d]=", a);
		scanf("%f", &y[a]);	
	}
	for(int a=1; a<=n; a++){
		if(y[a]<R && x[a]<R)
		k++;
	}
	printf("%d", k);
}
