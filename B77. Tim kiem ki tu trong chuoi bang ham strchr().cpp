#include"stdio.h"
#include"string.h"
int main(){
	char x1[50]="vu van minh";
	char *x2;
	x2=strchr(x1, 'u');
	printf("\nx1=%s", x1);
	printf("\nx2=%s", x2);
}
