#include"stdio.h"
#include"string.h"
void xoaxuongdong(char x[]){
	size_t len= strlen(x);
	for(int i=0; i<len; i++){
		if(x[len-1]= '\n');
		x[len-1]= '\0';
	}
}
int main(){
	char chuoi[50];
	char chuoicon[50];
	
	printf("nhap vao chuoi: ");
	fgets(chuoi, sizeof(chuoi), stdin);
	xoaxuongdong(chuoi);
	
	printf("nhap vao chuoi can tim: ");
	fgets(chuoicon, sizeof(chuoicon), stdin);
	xoaxuongdong(chuoicon);
	
	char *kq= strstr(chuoi, chuoicon);
	if(kq!=NULL){
		printf("tim thay chuoi con\n");
		printf("%s", kq);
	}
	else printf("khong tim thay chuoi con");
}
