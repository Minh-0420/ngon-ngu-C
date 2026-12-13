/*Nhap vào so phan tu n và dãy so nguyên dã thoa mãn tính 
chat không có bat ki hai so nào trùng nhau 
b. Tìm tat ca các cap 2 so o vi trí bat ky trong dãy mà tong cua chúng 
bang 10
c. Tính trung bình cong các so chia het cho 3 trong dãy*/
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	int a[100];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int b=1; b<=n; b++){
		printf("nhap a[%d]= ", b);
		scanf("%d", &a[b]);
	}
	for(int b=1; b<=n; b++){
		for(int c=1; c<=n; c++){
			if(b!=c && a[b]==a[c]){
				printf("ban phai nhap cac chu so khac nhau vui long nhap lai ");
				return 0;
			}
		}
	}
	printf("day so trong mang ma ban vua nhap la ");
	for(int b=1; b<=n; b++){
		printf("a[%d]=%d   ", b, a[b]);	
	}
	//b  liet ke cac cap so co tong bang 10
	int k= (int) (n/2)+1;
	for(int b=1; b<=n; b++){
		for(int c=1; c<=n; c++){
			if(b!=c ){
				if(a[b]+a[c]==10){
					printf("\na[%d]=%d ",b, a[b] );
					printf("va a[%d]=%d\n",c, a[c] );
					a[b]=0, a[c]=0;					
				}
			}
		}
	}
	//c tinh trung binh cong cac so chia het cho 3 trong day
	int tongtrungbinh=0
	for (int b=1; b<= n; b++){
		if(a[b]%3==0){
			tongtrungbinh= tongtrungbinh+ a[b];
		}
	}
	printf("tong cac so chia het cho 3 o trong mang la %d", tongtrungbinh);		
}






