#include<stdio.h>

int main(){
	int i, n, total = 0;
	printf("Moi ban nhap vao so nguyen: ");
	scanf("%d", &n);
	for(i = 0;i <= n;i++){
		total += i;
	}
	printf("Tong so cua so ban vua nhap la: %d\n", total);
	return 0;
	
}
