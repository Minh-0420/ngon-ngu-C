/*
o Nh?p m?t dãy các di?m trong m?t ph?ng xOy. In dãy các di?m v?a nh?p 
ra màn hình trên 1 dòng theo m?u: (x1, y1), (x2, y2), ... (xn, yn).
o Nh?p 2 s? th?c a và b. Ð?m r?i in ra màn hình s? di?m n?m phía trên 
du?ng th?ng y = ax + b.
o Trong s? các do?n th?ng t?o b?i 2 trong s? các di?m dã nh?p, tính r?i in 
ra màn hình d? dài c?a do?n th?ng dài nh?t.*/
#include"stdio.h"
#include"math.h"
int main(){
	int x[1000], y[1000];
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
		printf("%f", x[i]);
		printf("%f", y[i]);
	}
}


