//Vi?t chuong trình nh?p vào 3 s? th?c a, b, c hãy ch? ra s? ?
//gi?a t?c là s? không ph?i max cung không ph?i min trong ba 
//s? dó, trong tru?ng h?p có ít nh?t hai s? b?ng nhau xu?t ra 
//thông báo không có s? ? gi?a
#include"stdio.h"
#include"math.h"
int main (){
	float a,b,c;
	printf("nhap a b c= ");
	scanf("%f%f%f", &a, &b, &c);
	if(a==b || a==c || b==c)
	printf("khong co so o giua");
	else  if(a>b && a>c && b<c)
		printf("so o giua la c=%f", c);
	else  if(a>b && a>c && b>c)
		printf("so o giua la b=%f", b);
	else printf("so  giua la a=%f", a);
}




