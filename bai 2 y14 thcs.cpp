/*Nh?p m?t dãy s? th?c a1, a2 ... an và in dãy s? ra màn hình trên m?t dòng.
 */
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float a[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int b=1; b<=n; b++){
		printf("nhap a[%d]= ", b);
		scanf("%f", &a[b]);
	}
	printf("\nday so vua nhap la\n ");
	for(int b=1; b<=n; b++){
		printf("a[%d]= %f", b, a[b]);
	}
	//b, Tính trung bình c?ng các s? nh? hon 10 trong dãy
	float trungbinh, tong = 0;
	int c=0;
	for(int b=1; b<=n; b++){
		if(a[b]<10){
			tong= tong+a[b];
			c++;
		}
	}
	trungbinh= tong/c;
	printf("gia tri trung binh cua cac phan tu nho hon 10 la %f", trungbinh);
	//c, Xác d?nh giá tr? nh? nh?t c?a hi?u các c?p 2 s? liên ti?p trong dãy (a1, a2), (a2, a3) ... (an-1, an)
	
}






