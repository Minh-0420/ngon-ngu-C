// tinh trung binh cong cua[a,b] trong day voi a, b tuy chon
#include"stdio.h"
#include"math.h"
int main(){
	int a,b,n; 
	float x[1000];
	printf("nhap a b n= ");
	scanf("%d%d%d",&a,&b, &n);
	
	for(int c=1; c<=n; c++){
		printf("nhap x[%d]= ", c);
		scanf("%f", &x[c]);
	}
	float tong= x[a] +x[b];
	printf("tong = %f", tong);
}


