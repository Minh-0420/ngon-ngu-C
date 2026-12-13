#include"stdio.h"
#include"math.h"
int main(){
	int n, k=0; 
	float a[1000];
	printf("nhap n= ");
	scanf("%d", &n);
	for(int b=1;b<=n; b++){
		printf("nhap a[%d]= ", b);
		scanf("%f", &a[b]);
	}
	for(int b=1; b<n; b++){
		if(a[b]*a[b+2]==a[b+1]){
			printf("a[%d]=%f 	", b,a[b]); 
			printf("a[%d]=%f		",b+1, a[b+1]); 
			printf("a[%d]=%f		\n",b+2, a[b+2]); 
			k++;
		}		
	}if(k!=0){
		printf("co %d cap", k);
	}
	else printf("khong co cap so nao");	
	
}



