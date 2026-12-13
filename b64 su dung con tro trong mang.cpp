#include"stdio.h"
#include"math.h"
#include"conio.h"
int main(){
//	int x[]={1,2,3,4,5};
//	for(int i=0; i<5; i++){
//		printf("%d  ", &x[i]);
//	}
//	printf("\ndia chi cua x la %p", &x);
//	printf("\ndia chi cua x[0] la %p", &x[0]);
	int x[10];
	int n=10;

	for(int i=0; i<n; i++){
		printf("a[%d]= ", i);
		//scanf("%d", &x[i]);
		scanf("%d", x+i);
	}
	
	printf("\ngia tri cua mang la ");
	for(int i=0; i<n; i++){
		//printf("%d  ", x[i]);
		printf("%d  ", *(x+i));
	}
}
