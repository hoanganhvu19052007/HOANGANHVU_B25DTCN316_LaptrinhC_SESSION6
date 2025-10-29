#include <stdio.h>

int main(){
	float a, b, total;
	int choice;
	do{
	printf("\n1. Tong 2 so");
	printf("\n2. Hieu 2 so");
	printf("\n3. Tich 2 so");
	printf("\n4. Thuong 2 so");
	printf("\n5. Thoat");
	printf("\n Lua chon cua ban: ");
	scanf("%d", &choice);
	if(choice >= 1 && choice <=4){
		printf("Moi ban nhap so a: ");
		scanf("%f", &a);
		printf("Moi ban nhap so b: ");
		scanf("%f", &b);
	}
	
	switch(choice){
		case 1:
			total = a + b;
			printf("Tong cua 2 so vua roi la: %.2f", total);
			break;
		case 2:
			total = a - b;
			printf("Hieu cua 2 so vua roi la: %.2f", total);
			break;
		case 3: 
			total = a * b;
			printf("Tich cua 2 so vua roi la: %.2f", total);
			break;
		case 4:
			if(b == 0){
				printf("Khong the chia cho 0");
				break;
		}else{
			total = a / b;
			printf("Thuong cua 2 so vua roi la: %.2f", total);
			break;
		}
		case 5:
			printf("Cam on ban da chon");
			break;
		default:
			printf("Vui long chon lai");
	}
}while(choice != 5);
}
