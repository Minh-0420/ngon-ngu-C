#include"math.h"
#include"stdio.h"

int main (){
	int n;
	int a[10];						//5	4	7	2
	printf("nhap n: ");
	scanf("%d",&n);
	for(int i=0; i<n; i++){
		printf("a[%d]= ", i);
		scanf("%d", &a[i]);
	}
	
	for(int i=0; i<n; i++){
		int min=i;
		for(int j=i+1; j<n; j++){
			if(a[min]>a[j]){
			min=j;
			}
		}
		swap(a[i], a[min]);
		printf("%d  ", a[i]);
	}
}
