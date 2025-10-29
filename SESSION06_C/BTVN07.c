#include<stdio.h>

int main(){
	int number1, number2;
	printf("Moi ban nhap vao 2 so nguyen duong a, b: ");
	if(scanf("%d %d", &number1, &number2) != 2){
		printf("Du lieu khong hop le");
		return 1;
	}
	if(number1 <= 0 || number2 <=0){
		printf("Moi ban nhap 2 so nguyen duong");
		return 1;
	}
	int x = number1;
	int y = number2;
	int z;
	while(y != 0){
		z = x % y;
		x = y;
		y = z;
	}
	printf("UCLN cua %d va %d la so: %d\n", number1, number2, x);
	return 0;
}
