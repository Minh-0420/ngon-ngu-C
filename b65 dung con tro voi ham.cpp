#include"stdio.h"
void swap_1(int a, int b){
	int temp=a;
	a=b;
	b=temp;
}
void swap_2(int &a, int &b){
	int temp=a;
	a=b;
	b=temp;
}
// su dung con tro
void swap_3(int *a, int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int a=5;
	int b=10;
	printf("truoc khi swap_1: a=%d va b=%d", a, b);
	swap_1(a,b);
	printf("\nsau khi swap_1: a=%d va b=%d", a, b);
	
	printf("\n\ntruoc khi swap_2: a=%d va b=%d", a, b);
	swap_2(a,b);
	printf("\nsau khi swap_2: a=%d va b=%d", a, b);
	
	printf("\n\ntruoc khi swap_3: a=%d va b=%d", a, b);
	swap_3(&a, &b);
	printf("\nsau khi swap_3: a=%d va b=%d", a, b);
}
