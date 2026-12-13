#include"stdio.h"
#include"string.h"
int my_strcmp(char x1[], char x2[]){
	int ketqua=0;
	size_t len1= strlen(x1);
	size_t len2= strlen(x2);
	size_t min= len1<len2?len1:len2;
	for(int i=0; i<min; i++){
		ketqua= x1[i]-x2[i];
		if(ketqua != 0)
		break;
	}
	if(ketqua>0)
		return 1;
	else if(ketqua<0)
		return -1;
	else 
		return 0;
}
int main(){
	char s1[30];
	char s2[30];
	
	printf("nhap vao s1= ");
	fgets(s1, sizeof(s1), stdin);
	printf("nhap vao s2= ");
	fgets(s2, sizeof(s2), stdin);
	printf("\nket qua so sanh la: %d", strcmp(s1, s2));
	
	printf("\n-------");
	printf("\nket qua so sanh*: %d", my_strcmp(s1, s2));
}
