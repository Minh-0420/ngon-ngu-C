// Nhap so thuc x, so nguyên duong n và tính giá tri:
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float x;
	printf("nhap gia tri n=");
	scanf("%d", &n);
	printf("nhap x= ");
	scanf("%f", &x);
	float S,P,K=0;
	for(int i=1; i<=n; i++){
		K=K+pow(-1,i)*(x+i)/(2*i);
		P=10+K;
		S=sqrt(P);
	}
	printf("\nS=%f",S );
}
