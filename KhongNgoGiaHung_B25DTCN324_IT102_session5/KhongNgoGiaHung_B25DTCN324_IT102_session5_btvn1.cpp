#include <stdio.h>
int main(){
	int a, b;
	printf("Vui long nhap 2 so can so sanh: ");
	scanf("%d",&a);
	scanf("%d",&b);
	if(a>b){
		printf("So lon hon la: %d",a);
	} 
	else if (a==b){
		printf("Hai so bang nhau");
	}
	else {
		printf("So lon hon la: %d",b);
	}
	return 0;
}
