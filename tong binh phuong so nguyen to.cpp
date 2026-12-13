#include"stdio.h"
#include"math.h"

int tbpsnt(int a){
	int tong;
	if(a<2)
	return 0;
	for(int b=1; b<=a; b++){
		for(int c=2; c<b; c++){
			if((b%c!=0 && b!=1) || b==2){
				tong = tong + b*b;
			}
		}	
	}
	printf("tong binh phuong cua cac so nguyen to = %d",tong );
}

int main(){
	int n;
	printf("nhap n= ");
	scanf("%d", &n);
	if (tbpsnt(n))
}



