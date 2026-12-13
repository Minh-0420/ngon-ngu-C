/*
o Nh?p m?t dãy các di?m trong m?t ph?ng xOy. In dãy các di?m v?a nh?p 
ra màn hình trên 1 dòng theo m?u: (x1, y1), (x2, y2), ... (xn, yn).
o Nh?p 2 s? th?c a và b. Ð?m r?i in ra màn hình s? di?m n?m phía trên 
du?ng th?ng y = ax + b.
.*/
#include"stdio.h"
#include"math.h"
int main(){
	float x[1000], y[1000];
	int n; 
	printf("nhap n= ");
	scanf("%d", &n);
	for(int i=1; i<=n; i++){
		printf("x[%d]= ", i);
		scanf("%f", &x[i]);
		printf("y[%d]= ", i);
		scanf("%f", &y[i]);
	}
	printf("cac diem vua nhap la: \n");
	for(int i=1; i<=n; i++){
		printf("(%9f, ", x[i]);
		printf("%9f)  ", y[i]);
	}
	float a,b;
	int dem=0;
	printf("\nnhap a va b: ");
	scanf("%f%f", &a,&b);
	for(int i=1; i<=n; i++){
		if(y[i]==a*x[i]+b){
			dem ++;
			printf("(%9f, %9f)  ", x[i], y[i]);
		}
	}
	printf("\nso diem nam tren duong thang la: %d", dem);
	//o Trong so các doan thang tao boi 2 trong so các diem dã nhap, tính roi in ra màn hình do dài cua doan thang dài nhat
	float k=0, c,d,e,f;
	for (int i=1; i<=n; i++){
		for(int b=i+1; b<=n; b++){
			if(sqrt(pow(x[b]-x[i], 2)+pow(y[b]-y[i], 2))>k){
				k=sqrt(pow(x[b]-x[i], 2)+pow(y[b]-y[i],2));
				c=x[i], d=x[b], e=y[i], f=y[b];
			}
		}
	}
	printf("\ndo dai cua doan thang dai nhat tao boi 2 diem (%f, %f) va (%f, %f), co do dai la %f",c,e,d,f,k );
}


