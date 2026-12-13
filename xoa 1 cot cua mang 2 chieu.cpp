#include"stdio.h"
#include"math.h"
#define MAX 100
void nhap(int a[][MAX], int &dong, int &cot){
	do{
		printf("nhap so dong= ");
		scanf("%d", &dong);
	}
	while(dong>MAX || dong<0);
	
	do{
		printf("nhap so cot= ");
		scanf("%d", &cot);
	}
	while(cot>MAX || cot<0);
	
	for(int i=0; i<dong; i++){
		for(int j=0; j<cot; j++){
			printf("\nnhap a[%d][%d]= ",i, j);
			scanf("%d", &a[i][j]);
		}
	}	
}

void xuat(int a[][MAX], int dong, int cot){
	for(int i=0; i<dong; i++){
		for(int j=0; j<cot; j++){
			printf("%d  ", a[i][j]);
		}
		printf("\n");
	}
}

void hoanvi(int &a, int &b){
	int temp= a;
	a=b;
	b=temp;
}

//c1

//void chuyen2cot(int a[][MAX], int x, int y, int dong){
//	for(int i=0; i<dong; i++){
//		hoanvi(a[i][x], a[i][y]);
//	}
//}
//
//void xoa1cot(int a[][MAX], int dong, int &cot, int &vitrimuonxoa){
//	do{
//		printf("\nnhap vi tri ban muon xoa ");
//		scanf("%d", &vitrimuonxoa);
//	}
//	while (vitrimuonxoa>=cot || vitrimuonxoa <0);
//	
//	for(int i=vitrimuonxoa+1; i<cot; i++){
//		chuyen2cot(a, i-1, i, dong);
//	}
//	cot --;
//}

//
void xoa1cot(int a[][MAX], int dong, int &cot, int &vitrimuonxoa){
	do{
		printf("\nnhap vi tri ma ban muon xoa: ");
		scanf("%d", &vitrimuonxoa);
	}
	while(vitrimuonxoa>MAX || vitrimuonxoa <0);
	for(int i=0; i<dong; i++){
		for(int j=vitrimuonxoa+1; j<cot; j++){
			hoanvi(a[i][j-1], a[i][j]);
		}
	}
	cot --;
}
int main(){
	int dong, cot,a[MAX][MAX], vitrixoa;
	nhap(a, dong, cot);
	xuat(a, dong, cot);
	printf("\n");
	
	xoa1cot(a, dong, cot, vitrixoa);
	xuat(a, dong, cot);
}


