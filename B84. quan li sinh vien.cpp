#include"stdio.h"
#include"math.h"
#include"string.h"
#include"time.h"

struct date{
	int ngay;
	int thang;
	int nam;
};

struct sinhvien{
	int id;
	char ten[50];
	char gioitinh[5];
	date ngaysinh;
	int tuoi;
	float diemmon1;
	float diemmon2;
	float diemmon3;
	float diemtrungbinh;
	char hocluc[10];
	char malop[30];
};

typedef sinhvien SV;

void nhapsinhvien(SV &sv);
void insinhvien(SV sv);
void tinhtuoi(SV &sv);
void tinhdiemtrungbinh(SV *sv);
void xeploai(SV &sv);
void capnhatsinhvien(SV &sv);
void nhapdanhsachsinhvien(SV ds[], int &n);
void xuatdanhsachsinhvien(SV ds[], int n);
float tim_max_diemtrungbinh(SV ds[], int n);
int tim_mintuoi(SV ds[], int n);
void xepdanhsachsinhvienxeploaigioi(SV ds[], int n);
void xuatdanhsachsinhvientheolop(SV ds[], int n, char lop[]);
int timsinhvientheoten(SV ds[], int n, char ten[]);
void xoasinhvientheoid(SV ds[], int &n, int id);
void sapxepdanhsachsinhvientheoDTB(SV ds[], int n);
void sapxepdanhsachsinhvientheoten(SV ds[], int n);

void xoaxuongdong(char x[]){
	size_t len= strlen(x);
	if(x[len-1]=='\n');
	x[len-1]='\0';
}

void nhapsinhvien(SV &sv){
	printf("\nID: ");	scanf("%d", &sv.id);
	printf("\nTen: ");	fflush(stdin);	fgets(sv.ten, sizeof(sv.ten), stdin);	xoaxuongdong(sv.ten);
	printf("\nGioi tinh: ");	fflush(stdin);	fgets(sv.gioitinh,sizeof(sv.gioitinh), stdin);	xoaxuongdong(sv.gioitinh);
	printf("\nNgay sinh: ");	scanf("%d%d%d", &sv.ngaysinh.ngay, &sv.ngaysinh.thang, &sv.ngaysinh.nam);
	printf("\nDiem mon 1: ");	scanf("%f", &sv.diemmon1);
	printf("\nDiem mon 2: ");	scanf("%f", &sv.diemmon2);
	printf("\nDiem mon 3: ");	scanf("%f", &sv.diemmon3);	
	printf("\nMa lop: ");	fflush(stdin);	fgets(sv.malop, sizeof(sv.malop), stdin);	xoaxuongdong(sv.malop);
}

void insinhvien(SV sv){
	printf("%5d %5s\t %5s\t %9d/%d/%d \t%4d \t%6.2f \t%6.2f \t%6.2f \t%6.2f \t%5s \t%13s",sv.id, sv.ten, sv.gioitinh, sv.ngaysinh.ngay, sv.ngaysinh.thang, sv.ngaysinh.nam, sv.tuoi, sv.diemmon1, sv.diemmon2, sv.diemmon3, sv.diemtrungbinh, sv.hocluc, sv.malop);
}

void tinhtuoi(SV &sv){
//	time_t TTIME=time(0);
//	tm*NOW= localtime(&TTIME);
//	int namhientai=NOW->tm_year+1900;
//	sv.tuoi=namhientai-sv.ngaysinh.nam;
	int namhientai=2024;
	sv.tuoi=namhientai-sv.ngaysinh.nam;
}

void tinhdiemtrungbinh(SV *sv){
	sv->diemtrungbinh=(sv->diemmon1+sv->diemmon2+sv->diemmon3)/3;
}

void xeploai(SV &sv){
	if(sv.diemtrungbinh>=9){
		strcpy(sv.hocluc, "suat sac");
	}
	else if(sv.diemtrungbinh>=8){
		strcpy(sv.hocluc, "gioi");
	}
	else if(sv.diemtrungbinh>=7){
		strcpy(sv.hocluc, "kha");
	}
	else if(sv.diemtrungbinh>=5){
		strcpy(sv.hocluc, "trung binh");
	}
	else strcpy(sv.hocluc, "yeu");
}

void capnhatsinhvien(SV &sv){
	nhapsinhvien(sv);
	tinhtuoi(sv);
	tinhdiemtrungbinh(&sv);
	xeploai(sv);
}

void nhapdanhsachsinhvien(SV ds[], int &n){
	do{
		printf("nhap vao n: ");
		scanf("%d", &n);
	}
	while(n<=0);
	for(int i=0; i<n; i++){
		printf("nhap vao sinh vien thu %d: ", i);
		capnhatsinhvien(ds[i]);
	}
}

void xuatdanhsachsinhvien(SV ds[], int n){
	printf("%5s %5s\t %2s\t %s \t%4s \t%6s \t%6s \t%6s \t%6s \t%5s \t%s","id", "ten", "gioitinh", "ngaysinh", "tuoi", "diem1", "diem2", "diem3", "diemTB", "xeploai", "malop");
	printf("\n");
	for(int i=0; i<n; i++){
		insinhvien(ds[i]);
		printf("\n");
	}
}

float tim_max_diemtrungbinh(SV ds[], int n){
	float max=ds[0].diemtrungbinh;
	for(int i=0; i<n; i++){
		if(max<ds[i].diemtrungbinh){
			max=ds[i].diemtrungbinh;
		}
	}
	return max;
}

int tim_mintuoi(SV ds[], int n){
	int min=ds[0].tuoi;
	for(int i=0; i<n; i++){
		if(min>ds[i].tuoi){
			min=ds[i].tuoi;
		}
	}
	return min;
}

void xepdanhsachsinhvienxeploaigioi(SV ds[], int n){
	printf("\nDanh sach sinh vien xep loai gioi\n");
	printf("%5s %5s\t %2s\t %s \t%4s \t%6s \t%6s \t%6s \t%6s \t%5s \t%s","id", "ten", "gioitinh", "ngaysinh", "tuoi", "diem1", "diem2", "diem3", "diemTB", "xeploai", "malop");
	printf("\n");
	for(int i=0; i<n; i++){
		if(strcmp(ds[i].hocluc, "gioi")==0){
			insinhvien(ds[i]);
			printf("\n");
		}
	}
}

void xuatdanhsachsinhvientheolop(SV ds[], int n, char lop[]){
	printf("\nDanh sach sinh vien theo lop\n");
	printf("%5s %5s\t %2s\t %s \t%4s \t%6s \t%6s \t%6s \t%6s \t%5s \t%s","id", "ten", "gioitinh", "ngaysinh", "tuoi", "diem1", "diem2", "diem3", "diemTB", "xeploai", "malop");
	printf("\n");
	for(int i=0; i<n; i++){
		if(strcmp(ds[i].malop, lop)==0){
			insinhvien(ds[i]);
			printf("\n");
		}
	}
}
int timsinhvientheoten(SV ds[], int n, char ten[]){
	for(int i=0; i<n; i++){
		if(strstr(ds[i].ten, ten)){
			return 1;
		}
	}
	return 0;
}

void xoasinhvientheoid(SV ds[], int &n, int id){
	for(int i=0; i<n; i++){
		if(ds[i].id==id){
			for(int j=i; j<n; j++){
				ds[j]=ds[j+1];
			}
			n-=1;
		}
	}
}
void sapxepdanhsachsinhvientheoDTB(SV ds[], int n){
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if(ds[i].diemtrungbinh>ds[j].diemtrungbinh){
				SV temp;
				temp=ds[i];
				ds[i]=ds[j];
				ds[j]=temp;
			}
		}
	}
}

void sapxepdanhsachsinhvientheoten(SV ds[], int n){
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if(strcmp(ds[i].ten, ds[j].ten)>0){
				SV temp;
				temp=ds[i];
				ds[i]=ds[j];
				ds[j]=temp;
			}
		}
	}
}
int main(){
	SV ds[1000];
	int n;
//	int chon;
//	do{
//		printf("\nMENU:");
//		printf("\n1-Nhap danh sach sinh vien: ");
//		printf("\n2-Xuat danh sach sinh vien: ");
//		printf("\n3-Tim Max DTB: ");
//		printf("\n4-Tim Min tuoi: ");
//		printf("\n5-Xuat danh sach sinh vien theo lop: ");
//		printf("\n6-Xuat danh sach sinh vien loai gioi: ");
//		printf("\n7-Xuat danh sach sinh vien theo DTB: ");
//		printf("\n8-Sap xep sinh vien theo ten: ");
//		printf("\n9-Tim sinh vien theo ten: ");
//		printf("\n10-Xoa sinh vien theo id: ");
//		printf("\n0-Thoat");
//		scanf("%d", &chon);
//		
//		switch(chon){
//			case 1:
//				nhapdanhsachsinhvien(ds, n); break;
//				
//			case 2:
//				xuatdanhsachsinhvien(ds, n); break;
//				
//			case 3:
//				printf("\nTim MAX DTB= %.2f", tim_max_diemtrungbinh(ds, n)); break;
//				
//			case 4:
//				printf("\nMin tuoi= %d",tim_mintuoi(ds, n)); break;
//				
//			case 5:
//				char lop[20];
//				printf("\nNhap ten lop: ");	fflush(stdin);	fgets(lop, sizeof(lop), stdin);	xoaxuongdong(lop);
//				xuatdanhsachsinhvientheolop(ds, n, lop);
//				xepdanhsachsinhvienxeploaigioi(ds, n);
//				break;
//					
//			case 6:
//				char xeploai[20];
//				printf("\nNhap ten lop: ");	fflush(stdin);	fgets(lop, sizeof(lop), stdin);	xoaxuongdong(lop);
//				xuatdanhsachsinhvientheolop(ds, n, lop);
//				xepdanhsachsinhvienxeploaigioi(ds, n);
//				break;
//			case 7:
//				
//			case 8:
//				
//			case 9:
//				
//		}
//	}while
	nhapdanhsachsinhvien(ds, n);
	xuatdanhsachsinhvien(ds, n);
	printf("\nMAX diem trung binh= %.2f", tim_max_diemtrungbinh(ds, n));
	printf("\nmin tuoi= %d", tim_mintuoi(ds, n));
	xuatdanhsachsinhvientheolop(ds, n, "DH01");
	xepdanhsachsinhvienxeploaigioi(ds, n);
	printf("\nKet qua tim sinh vien theo ten: %d", timsinhvientheoten(ds, n, "An"));
	sapxepdanhsachsinhvientheoDTB(ds, n);
	printf("\nDanh sach sau khi sap xep theo diem trung binh\n");
	xuatdanhsachsinhvien(ds, n);
	sapxepdanhsachsinhvientheoten(ds, n);
	printf("\nDanh sach sau khi sap xep theo ten\n");
	xuatdanhsachsinhvien(ds, n);
	xoasinhvientheoid(ds, n, 1);
	printf("\nDanh sach sau khi xoa\n");
	xuatdanhsachsinhvien(ds, n);
}










