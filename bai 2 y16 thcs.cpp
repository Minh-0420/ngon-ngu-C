/*Vi?t chuong trình b?ng ngôn ng? C d? gi?i quy?t bài toán sau:
o Nh?p m?t dãy s? th?c a1, a2 ... an và in dãy s? ra màn hình trên m?t dòng.*/
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float a[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int i=1; i<=n; i++){
		printf("nhap a[%d]= ", i);
		scanf("%f", &a[i]);
	}
	printf("\nday so vua nhap la \n");
	for(int i=1; i<=n; i++){
		printf("%9f", a[i]);
	}
	//Ðem nhung cap 3 so liên tiep neu sap xep chúng tang dan chúng se là cap so cong
	int dem = 0;
	for(int i=3; i<=n; i++){
		if(a[i]-a[i-1]==a[i-1]-a[i-2]){
			dem ++; 
		}
	}
	printf("\n cap 3 so lien tiep tao thanh cap so cong la %d", dem);
	//o Sap xep dãy so giam dan và xuat ra màn hình
	for (int i=1; i<n; i++){
		for(int j=i+1; j<=n; j++){
			if(a[i] < a[j]){
				int hvi= a[i];
				a[i]=a[j];
				a[j]=hvi;
			}
		}
	}
	printf("\nday so sau khi sap xep giam dan la \n");
	for(int i=1; i<=n; i++){
		printf("%9f", a[i]);
	}
}
