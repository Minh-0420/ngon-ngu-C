/*Vi?t chuong trình b?ng ngôn ng? C d? gi?i quy?t bài toán sau:
o Nh?p m?t dãy s? th?c a1, a2 ... an và in dãy s? ra màn hình trên m?t dòng.*/
#include"stdio.h"
#include"math.h"
#include"limits.h"
int main(){
	int n;
	float a[1000];
	do{
		printf("nhap n= ");
		scanf("%d", &n);
	}
	while(n<=0);
		for(int i=1; i<=n; i++){
			printf("nhap a[%d]=  ",  i);
			scanf("%f", &a[i]);
		}
	printf("day so vua nhap la\n");
	for (int i=1; i<=n; i++){
		printf("%f  ", a[i]);
	}
	//o Tính trung bình c?ng các s? nh? hon 10 trong dãy
	float trungbinh, tong=0;
	int dem=0;
	for(int i=1; i<=n; i++){
		if(a[i]<10){
			dem ++;
			tong = tong+a[i];
			trungbinh= tong/dem;
		}
	}
	printf("\ntrung binh cong cac so nho hon 10 trong day= %f", trungbinh);
	//o Xác dinh giá tri nho nhat cua hieu các cap 2 so liên tiep trong dãy
	float max=INT_MAX;
	for(int i=1; i<n; i++){
		if(a[i+1]-a[i]<max){
			max=a[i+1]-a[i];
		}
	}
	printf("\nhieu nho nhat cua 2 cap so lien tiep la %f", max);
}
