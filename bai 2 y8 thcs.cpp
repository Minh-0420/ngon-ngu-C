#include"stdio.h"
#include"math.h"
int main(){
	int n;
	int a[1000];
	do{
		printf("nhap n= ");
		scanf("%d", &n);
	}
	while(n<0 || n>100);
	for(int i=1; i<=n; i++){
		printf("nhap a[%d]= ", i);
		scanf("%d", &a[i]);
	}
	for(int i=1; i<=n; i++){
		for(int b=1; b<=n; b++){
			if(a[i]==a[b] && i!=b){
				printf("ban phai nhap cac chu so trong mang khac nhau, vui long nhap lai");
				return 0;
			}
		}
	}
	printf("mang vua nhap la \n");
	for(int i=1; i<=n; i++){
		printf("%d  ", a[i]);
	}
	//b, kiem tra xem day so co tang dan hay khong
	int c=a[1], k=0;
	for(int i=2; i<=n; i++){
		if(a[i]>c){
			c=a[1], k++;
		}
	}
	if(k==n-1)
	printf("\nday so tang dan ");
	else
	printf("\nday so khong tang dan");
	//c, tinh tong 
	float P=0, D=0, S;
	for(int i=2; i<=n; i++){
		P=P+a[i-1]*a[i];
		D=D+(i-1);
		S=(P+a[n]*a[1])/(D+n);
	}
	printf("\nTong S= %f", S);
}

