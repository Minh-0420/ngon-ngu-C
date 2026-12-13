/*nhap mot dãy các diem trong mat phang xOy. In dãy các diem vua nhap 
ra màn hình trên 1 dòng theo mau: (x1, y1), (x2, y2), ... (xn, yn).
 */
#include"stdio.h"
#include"math.h"
int main(){
	float x[1000], y[1000];
	int n;
	printf("nhap n= ");
	scanf("%d", &n);
	for(int b=1; b<=n ; b++){
		printf("nhap x[%d]= ", b);
		scanf("%f", &x[b]);
		printf("nhap y[%d]= ", b);
		scanf("%f", &y[b]);
	}
	printf("day so vua nhap la\n ");
	for(int b=1; b<=n ; b++){
		printf("x[%d]=%f   ",b,x[b] );
		printf("y[%d]=%f   \n",b,y[b] );		
	}
//b  Nhap 2 so thuc a và b. Ðem roi in ra màn hình so diem nam phía trên duong thang y = ax + b.
	float a,b;
	int c=0;
	printf("nhap a va b= ");
	scanf("%f%f", &a,&b);
	for(int b=1; b<=n; b++){
		if(a*x[b]+b== 0){
			c++;
		}
	}
	printf("\nSo diem nam tren duong thang la %d", c);
	//c,Trong so các doan thang tao boi 2 trong so các diem dã nhap, tính roi in 
	//ra màn hình do dài cua doan thang dài nhat
	
}






