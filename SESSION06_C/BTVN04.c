#include<stdio.h>

int main(){
	int i, number, x;
	printf("Nhap mot so tu 1 - 10: ");
	scanf("%d", &number);
	if(number < 11 ){
		for(i = 0 ; i <= 10 ; i++){
			x = number * i;
			printf("%d x %d = %d \n", number, i, x);
	}
	}else{
		printf("Loi, moi ban nhap lai");
	}
	return 0;
}
