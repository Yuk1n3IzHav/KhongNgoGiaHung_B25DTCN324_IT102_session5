#include <stdio.h>
int main(){
	float a, b;
	float x;
	printf("Vui long nhap 2 so thuc: ");
	scanf("%f",&a);
	scanf("%f",&b);
	if(a==0 && b==0){
		printf("Phuong trinh co vo so nghiem");
	}
	else if (a==0 && b!=0){
		printf("Phuong trinh vo nghiem");
	} 
	else {
		x = -b/a;
		printf("Phuong trinh co nghiem duy nhat %f",x);
	}
}
