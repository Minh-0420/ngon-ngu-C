//

#include"stdio.h"
#include"math.h"
int main(){
	int a[10];
	for(int b=0; b<10;b++){
		printf("nhap a[%d]= ",b);
		scanf("%3d",&a[b]);
	}
	int tong=0;
	for(int b=0;b<10;b++){
		tong = tong + a[b];
	}	
	printf("tong gia tri cua mang la %d", tong);
}

