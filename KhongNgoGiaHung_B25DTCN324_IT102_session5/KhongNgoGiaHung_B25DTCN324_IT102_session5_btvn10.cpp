#include <stdio.h>
int main(){
	float el;
	int cs;
	int sum;
	int ec;
	int st1=1500;
	int st2=2000;
	int st3=2500;
	int st4=3000;
	float bonus1 = 0.05;
	float bonus2 = 0.1;
	float bonus3 = 0.08;
	printf("Nhap so dien da tieu thu: ");
	scanf("%f",&el);
	printf("Chon loai ho tieu dung (1.Gia dinh/2.Kinh doanh/3.San xuat): ");
	scanf("%d",&cs);
	if (el<=50){
		sum = el*st1;
	}
	else if (el>50 && el<=100){
		sum = 50*st1 + (el-50)*st2;
	}
	else if (el>100 && el<=200){
		sum = 50*st1 + 50*st2 + (el-100)*st3;
	}
	else{
		sum = 50*st1 + 50*st2 + 100*st3 + (el-150)*st4;
	}
	switch (cs){
		case 1:
			ec=sum+sum*bonus1;
			printf("Tien dien: %d",ec);
			break;
		case 2:
			ec=sum+sum*bonus2;
			printf("Tien dien: %d",ec);
			break;
		case 3:
			ec=sum+sum*bonus3;
			printf("Tien dien: %d",ec);
			break;
		default:
			printf("Ho tieu dung khong hop le");
			break;
	}
}
