/*o Nh?p m?t dãy các di?m trong m?t ph?ng xOy. In dãy các di?m v?a nh?p 
ra màn hình trên 1 dòng theo m?u: (x1, y1), (x2, y2), ... (xn, yn).*/
#include"stdio.h"
#include"math.h"
int main(){
	int n;
	float x[1000], y[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int i=1; i<=n; i++){
		printf("nhap x[%d] va y[%d]= ", i,i);
		scanf("%f%f", &x[i],&y[i]);
	}
	printf("cac diem vua nhap la \n");
	for(int i=1; i<=n; i++){
		printf("(%f, ", x[i]);
		printf("%f)   ", y[i]);
	}
	//o Ðem so diem nam phía trên duong phân giác cua góc phan tu thu nhat và in ket qua ra màn hình.
	int dem =0;
	for(int i=1; i<=n; i++){
		if(x[i]>0 && y[i]>0 && x[i]==y[i]){
			dem ++;
		}
	}
	printf("\n%d", dem);
	//o Trong s? các do?n th?ng t?o b?i 2 trong s? các di?m dã nh?p, d?m r?i in ra màn hình s? do?n th?ng c?t tr?c hoành
	int k=0;
	for(int a=1; a<n; a++){
		for(int b=a+1; b<=n; b++){
			if((x[a]>0 && y[a]>0 && x[b]<0 && y[b]<0) || (x[a]>0 && y[a]>0 && x[b]>0 && y[b]<0) || (x[a]<0 && y[a]>0 && x[b]<0 && y[b]<0) || (x[a]<0 && y[a]>0 && x[b]>0 && y[b]<0) ||(x[b]>0 && y[b]>0 && x[a]<0 && y[a]<0) || (x[b]>0 && y[b]>0 && x[a]>0 && y[a]<0) || (x[b]<0 && y[b]>0 && x[a]<0 && y[a]<0) || (x[b]<0 && y[b]>0 && x[a]>0 && y[a]<0) ){
				k++;
			}
		}
	}
	printf("\n%d", k);
}
