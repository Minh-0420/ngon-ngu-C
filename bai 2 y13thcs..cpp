/*o Nhap mot dãy các diem trong mat phang xOy. In dãy các diem vua nhap ra màn hình trên 1 dòng theo mau: (x1, y1), (x2, y2), ... (xn, yn).*/
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float x[1000], y[1000];
	do{
		printf("nhap n= ");
		scanf("%d", &n);
	}
	while(n<=0);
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
	int b, dem1=0;
	for(int i=1; i<=n; i++){
		if(k<pow(x[i], 2)+pow(y[i], 2)){
		k= pow(x[i], 2)+pow(y[i], 2);
		b=i;
		dem1++;
		}	
	}
	if("dem1==0")
	printf("\ndiem da nhap trung voi goc toa do ");
	else
	printf("\ndiem cach xa tam O nhat la (%f, %f)", x[b], y[b]);
//Nhap so thuc duong r. Ðem và in ra so doan thang tao boi 2 trong các diem dã nhap 1 dau mút nam trong,dau mút kia nam ngoài duong tròn tâm O, bán kính r 
	float r;
	int dem=0;
	printf("\nnhap r= ");
	scanf("%f", &r);
	for(int a=1; a<n; a++){
		for(int c=a; c<=n; c++){
			if((a!=c) && ((x[a]<r && y[a]<r && x[c]<r && y[c]>r) || (x[a]<r && y[a]<r && x[c]>r && y[c]>r) || (x[a]<r && y[a]<r && x[c]>r && y[c]<r) || (x[a]>r && y[a]<r && x[c]<r && y[c]<r) || (x[a]<r && y[a]>r && x[c]<r && y[c]<r) || (x[a]>r && y[a]>r && x[c]<r && y[c]<r))){
				dem ++;
			}
		}
	}
	printf("So duong thang co 1 dau mut nam trong duong tron va 1 dau mut nam ngoai duong tron la %d", dem);
}
