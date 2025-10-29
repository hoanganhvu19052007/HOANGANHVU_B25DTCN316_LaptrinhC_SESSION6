#include <stdio.h>

int main(){
	int choice;
	int a = 0, b = 0, c = 0;
	int hasInput = 0;

	do {
		printf("\n===== MENU =====\n");
		printf("1. Nhap 3 so nguyen\n");
		printf("2. Tong 3 so\n");
		printf("3. Trung binh cong 3 so\n");
		printf("4. So nho nhat\n");
		printf("5. So lon nhat\n");
		printf("6. Thoat\n");
		printf("Lua chon cua ban: ");
		if (scanf("%d", &choice) != 1) {
			printf("Du lieu nhap khong hop le. Thoat.\n");
			return 1;
		}

		switch (choice) {
			case 1:
				printf("Moi ban nhap 3 so nguyen (a b c): ");
				if (scanf("%d %d %d", &a, &b, &c) != 3) {
					printf("Nhap khong hop le. Vui long thu lai.\n");
					hasInput = 0;
				} else {
					hasInput = 1;
					printf("Da luu 3 so: %d, %d, %d\n", a, b, c);
				}
				break;
			case 2:
				if (!hasInput) {
					printf("Vui long nhap 3 so truoc!\n");
					break;
				}
				printf("Tong 3 so la: %d\n", a + b + c);
				break;
			case 3:
				if (!hasInput) {
					printf("Vui long nhap 3 so truoc!\n");
					break;
				}
				printf("Trung binh cong 3 so la: %.2f\n", (a + b + c) / 3.0);
				break;
			case 4:
				if (!hasInput) {
					printf("Vui long nhap 3 so truoc!\n");
					break;
				}
				{
					int min = a;
					if (b < min) min = b;
					if (c < min) min = c;
					printf("So nho nhat la: %d\n", min);
				}
				break;
			case 5:
				if (!hasInput) {
					printf("Vui long nhap 3 so truoc!\n");
					break;
				}
				{
					int max = a;
					if (b > max) max = b;
					if (c > max) max = c;
					printf("So lon nhat la: %d\n", max);
				}
				break;
			case 6:
				printf("Goodbye!\n");
				break;
			default:
				printf("Lua chon khong hop le. Vui long chon 1-6.\n");
		}
	} while (choice != 6);

	return 0;
}

