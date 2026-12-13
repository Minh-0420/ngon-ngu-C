// nhap sthuc x va so nguyen duong n
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float x;
	printf("nhap n= ");
	scanf("%d", &n);
	printf("nhap x= ");
	scanf("%f", &x);
	float S, P=0;
	for(int i=1; i<=n; i++){
		P=P+pow(-1, i)*(x+i)/(i+1);
		S=exp(x)+P;
		
	}	
	printf("S= %f", S);
}



