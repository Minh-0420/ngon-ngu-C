//nhap vao day so sao cho khong co so nao trung nhau
#include"stdio.h"
#include"math.h"
int main(){
	int a[1000];
	int n, k=0;
	printf("nhap n= ");
	scanf("%d", &n);
	for(int b=1; b<=n; b++){
		printf("nhap a[%d]= ", b);
		scanf("%d", &a[b]);
	}
	printf("day so vua nhap");
	for(int b=1; b<=n; b++){
		printf("   a[%d]= ", a[b]);
	}
	for(int b=1; b<=n; b++){
		for(int c=1; c<=b; c++){
			if(a[b]==a[c] && b!=c){
				k++;
			}
		}	
	}
	if(k!= 0){
	printf("\nday so khong gom cac chu so khac nhau vui long nhap lai");
	return 0 ;
	}
	else 
	printf("\nday so gom cac chu so khac nhau");
}



