#include"stdio.h"
#include"string.h"

struct date{
	int day; 
	int month;
	int year;
};

void inputdate(struct date &t){
	printf("nhap vao ngay thang nam");
	scanf("%d", &t.day);
	scanf("%d", &t.month);
	scanf("%d", &t.year);
}

void printdate(struct date t){
	printf("%d/%d/%d", t.day, t.month, t.year);
}

int checkdate(struct date t){
	if(t.day<0 || t.month<0 || t.year<0)
	return 0;
	
	if(t.month>12)
	return 0;
	
	if(t.month==2){
		if(t.day>28)
		return 0;
	}
	if(t.month==1 || t.month==3 || t.month==5 || t.month==7 || t.month==8 || t.month==10 || t.month==12){
		if(t.day>31){
			return 0;
		}
	}
	if(t.day>30){
		return 0;
	}
	return 1;
}
int main(){
	struct date a;
	inputdate(a);
	printf("\n-----\n");
	printdate(a);
	printf("\nkiem tra ngay co hop le khong: %s", checkdate(a)==1?"hop le":"khong hop le");
}
