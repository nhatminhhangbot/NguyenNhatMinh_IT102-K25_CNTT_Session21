#include <stdio.h>

struct Book {
	char title[100];
	char author[50];
	float price;
};

int main() {
	struct Book books[3];
	for(int i = 0; i < 3; i++) {
		printf("Nhap ten sach: ");
		fgets(books[i].title, sizeof(books[i].title), stdin);
		printf("Nhap tac gia: ");
		fgets(books[i].author, sizeof(books[i].author), stdin);
		printf("Nhap gia sach: ");
		scanf("%f", &books[i].price);
		getchar();
	}
	for(int i = 0; i < 3; i++) {
		printf("Title: %s | Author: %s | Price: %.2f\n", books[i].title, books[i].author, books[i].price);
	}
	return 0;
}
