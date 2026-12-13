#include"stdio.h"
#include"math.h"
int main(){
	int a, b, c;
	printf("nhap lan luot 3 gia tri nguyen a b c= ");
	scanf("%d%d%d", &a,&b,&c);
	float trung_binh_cong = (float) (a+b+c)/3;
	float trung_binh_nhan = (float) pow(a*b*c, 1/3.);
	printf("trung binh cong cua %d, %d, %d = %.2f",a,b,c,trung_binh_cong);
	printf("\ntrung binh nhan cua %d, %d, %d = %.2f",a,b,c,trung_binh_nhan);
}

