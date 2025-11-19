#include <stdio.h>

struct Product {
	char name[50];
	float price;
	int quantity;
};

int main() {
	float totalValue = 0;
	struct Product products[5];
	for(int i = 0; i < 5; i++) {
		printf("Nhap ten san pham: ");
		fgets(products[i].name, sizeof(products[i].name), stdin);
		printf("Nhap gia san pham: ");
		scanf("%f", &products[i].price);
		getchar();
		printf("Nhap so luong san pham: ");
		scanf("%d", &products[i].quantity);
		getchar();
	}
	for(int i = 0; i < 5; i++) {
		printf("Name: %s | Price: %.2f | Quantity: %d\n", products[i].name, products[i].price, products[i].quantity);
        totalValue += products[i].price * products[i].quantity;
    }
	printf("Tong gia tri cac san pham la: %.2f", totalValue);
	return 0;
}
