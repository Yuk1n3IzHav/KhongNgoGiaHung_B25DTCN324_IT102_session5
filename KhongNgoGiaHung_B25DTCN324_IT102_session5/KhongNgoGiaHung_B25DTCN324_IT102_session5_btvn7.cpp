#include <stdio.h>
int main(){
	char a;
	char b;
	char c;
	printf("Nhap vao mot chu cai: ");
	scanf("%c",&a);
	if ('a'<=a && a<='z'){
		b = a - 32;
		printf("%c",b);
	}
	else if ('A'<=a && a<='Z'){
		c = a + 32;
		printf("%c",c);
	}
	else {
		printf("Day khong phai chu cai");
	}
}
