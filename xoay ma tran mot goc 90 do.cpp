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

void xoaymatran90dotheochieukimdongho(int a[][MAX], int dong, int cot){
	for(int i=0; i<cot; i++){
		for(int j=dong-1; j>=0; j--){
			printf("%d  ", a[j][i]);
		}
		printf("\n");
	}
}

void xoaymatran180dotheochieukimdongho(int a[][MAX], int dong, int cot){	
	for(int i=dong-1; i>=0; i--){
		for(int j=cot-1; j>=0; j--){
			printf("%d  ", a[i][j]);
		}
		printf("\n");
	}
}

void xoaymatran270dotheochieukimdongho(int a[][MAX], int dong, int cot){// = xoay 90 do nguoc chieu kim dong ho
	for(int i=cot-1; i>=0; i--){
		for(int j=0; j<dong; j++){
			printf("%d  ", a[j][i]);
		}
		printf("\n");
	}
}

void chieuguongmatrantheotrucdoc(int a[][MAX], int dong, int cot){
	for(int i=0; i<dong; i++){
		for(int j=cot-1; j>=0; j--){
			printf("%d  ", a[i][j]);
		}
		printf("\n");
	}
}

int main(){
	int a[MAX][MAX], dong, cot;
	nhap(a, dong, cot);
	printf("\nMa tran ban dau:\n");
	xuat(a, dong, cot);
	
	printf("\nXoay ma tran 1 goc 90 do theo chieu kim dong ho ta duoc ma tran\n");
	xoaymatran90dotheochieukimdongho(a, dong, cot);
	
	printf("\nXoay ma tran 1 goc 180 do theo chieu kim dong ho ta duoc ma tran\n");	
	xoaymatran180dotheochieukimdongho(a, dong, cot);
	
	printf("\nXoay ma tran 1 goc 270 do theo chieu kim dong ho ta duoc ma tran\n");	
	xoaymatran270dotheochieukimdongho(a, dong, cot);
	
	printf("\nMa tran sau khi chieu guong theo truc doc la\n");	
	chieuguongmatrantheotrucdoc(a, dong, cot);	
}
