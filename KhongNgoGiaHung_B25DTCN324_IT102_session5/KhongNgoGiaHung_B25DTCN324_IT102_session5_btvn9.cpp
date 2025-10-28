#include <stdio.h>
int main(){
	float salco;
	int wday;
	int rewd;
	int sal;
	int pos;
	printf("Nhap he so luong: ");
	scanf("%f",&salco);
	printf("Nhap so ngay cong: ");
	scanf("%d",&wday);
	printf("Nhap chuc vu (1.Nhan vien/2.To truong/3.Quan ly): ");
	scanf("%d",&pos);
	if (wday>26){
		rewd = 200000*(wday-26);
	}
	else {
		rewd = 0;
	}
	switch (pos){
		case 1: 
			sal = wday*160000*salco + 500000 + rewd;
			break;
		case 2:
			sal = wday*160000*salco + 1000000 + rewd;
			break;
		case 3:
			sal = wday*160000*salco + 2000000 + rewd;
			break;
		default:
			printf("Chuc vu khong hop le");
			break;
	}
	printf("Tien luong cua ban la: %d", sal);
}
