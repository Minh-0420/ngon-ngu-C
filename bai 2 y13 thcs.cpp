/*o Nhap mot dãy các diem trong mat phang xOy. In dãy các diem vua nhap ra màn hình trên 1 dòng theo mau: (x1, y1), (x2, y2), ... (xn, yn).*/
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float x[1000], y[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int i=1; i<=n; i++){
		printf("x[%d]= ", i);
		scanf("%f", &x[i]);
		printf("y[%d]= ", i);
		scanf("%f", &y[i]);
	}
	printf("\ntoa do cac diem vua nhap la \n");
	for(int i=1; i<=n; i++){
		printf("(%f, ", x[i]);
		printf("%f)  ", y[i]);
	}
	//  Trong so các diem dã nhap, in ra màn hình toa do cua 1 diem cách xa tâm 
	float k=0;
	int b;
	for(int i=1; i<=n; i++){
		if(k<pow(x[i], 2)+pow(y[i], 2)){
		k= pow(x[i], 2)+pow(y[i], 2);
		b=i;
		}	
	}
	printf("\ndiem cach xa tam O nhat la (%f, %f)", x[b], y[b]);
	//o Nhap so thuc duong r. Ðem và in ra màn hình so doan thang tao boi 2 trong so các diem dã nhap mà 1 dau mút nam trong, còn dau mút kia nam ngoài duong tròn tâm O(0, 0) bán kính r 
	float r;
	int dem=0;
	printf("\nnhap r= ");
	scanf("%f", &r);
	for(int a=1; a<n; a++){
		for(int c=a; c<=n; c++){
			if((x[a]!=x[c] && y[c]!=y[a]) && ((x[a]<r && y[a]<r && x[c]<r && y[c]>r) || (x[a]<r && y[a]<r && x[c]>r && y[c]>r) || (x[a]<r && y[a]<r && x[c]>r && y[c]<r) || (x[a]>r && y[a]<r && x[c]<r && y[c]<r) || (x[a]<r && y[a]>r && x[c]<r && y[c]<r) || (x[a]<r && y[a]>r && x[c]<r && y[c]>r))){
				dem ++;
			}
		}
	}
	printf("\nSo duong thang co 1 dau mut nam trong duong tron va 1 dau mut nam ngoai duong tron la %d", dem);
}
