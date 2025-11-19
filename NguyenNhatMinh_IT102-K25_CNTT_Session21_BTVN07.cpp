#include <stdio.h>
#include <string.h>

struct Book {
	char id[20];
	char title[100];
	char author[50];
	float price;
};

void inputBooks(struct Book books[], int *n) {
	printf("Nhap so luong sach: ");
	scanf("%d", n);
	getchar();
	for(int i = 0; i < *n; i++) {
		printf("Nhap ma sach: ");
		fgets(books[i].id, sizeof(books[i].id), stdin);
		printf("Nhap ten sach: ");
		fgets(books[i].title, sizeof(books[i].title), stdin);
		printf("Nhap tac gia: ");
		fgets(books[i].author, sizeof(books[i].author), stdin);
		printf("Nhap gia sach: ");
		scanf("%f", &books[i].price);
		getchar();
	}
}
void outputBooks(struct Book books[], int n) {
	printf("Danh sach sach: \n");
	for(int i = 0; i < n; i++) {
		printf("ID: %s | Title: %s | Author: %s | Price: %.2f\n", books[i].id, books[i].title, books[i].author, books[i].price);
	}
}
void addBook(struct Book books[], int *n, int addIndex) {
	printf("Nhap vi tri can them (0 - %d): ", *n);
	scanf("%d", &addIndex);
	if(addIndex < 0 || addIndex > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
	for(int i = *n; i > addIndex; i--) {
		books[i] = books[i - 1];
	}
	printf("Nhap ma sach moi: ");
	scanf("%d", &books[addIndex].id);
	getchar();
	printf("Nhap ten sach moi: ");
	fgets(books[addIndex].title, sizeof(books[addIndex].title), stdin);
	printf("Nhap tac gia sach moi: ");
	fgets(books[addIndex].author, sizeof(books[addIndex].author), stdin);
	printf("Nhap gia sach moi: ");
	scanf("%f", &books[addIndex].price);
	getchar();
	(*n)++;
	printf("Them sach thanh cong!\n");
}

void deleteBook(struct Book books[], int *n) {
    char searchId[20];
    printf("Nhap ma sach can xoa: ");
    getchar();
    fgets(searchId, sizeof(searchId), stdin);
	int found = -1;
    for(int i = 0; i < *n; i++) {
        if(strcmp(books[i].id, searchId) == 0) {
            found = i;
            break;
        }
    }
    if(found == -1) {
        printf("Khong tim thay ma sach!\n");
        return;
    }
    for(int i = found; i < *n - 1; i++) {
        books[i] = books[i + 1];
    }
	(*n)--;
	printf("Xoa sach thanh cong!\n");
}

void updateBook(struct Book books[], int n) {
    char searchId[20];
    printf("Nhap ma sach can cap nhat: ");
    getchar();
    fgets(searchId, sizeof(searchId), stdin);
    int found = -1;
    for(int i = 0; i < n; i++) {
        if(strcmp(books[i].id, searchId) == 0) {
            found = i;
            break;
		}
	}
	if(found == -1) {
        printf("Khong tim thay ma sach!\n");
        return;
    }
	printf("Nhap ten sach moi: ");
    fgets(books[found].title, sizeof(books[found].title), stdin);
    printf("Nhap tac gia sach moi: ");
    fgets(books[found].author, sizeof(books[found].author), stdin);
    printf("Nhap gia sach moi: ");
    scanf("%f", &books[found].price);
    getchar();
    printf("Cap nhat thanh cong!\n");
}
void sortBooks(struct Book books[], int n) {
  	int choice;
    printf("Chon kieu sap xep (1: Tang, 2: Giam): ");
    scanf("%d", &choice);
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if((choice == 1 && books[i].price > books[j].price) ||
                (choice == 2 && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Da sap xep xong!\n");
}
void searchBook(struct Book books[], int n) {
    char searchTitle[100];
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(searchTitle, sizeof(searchTitle), stdin);
    printf("Ket qua tim kiem:\n");
    for(int i = 0; i < n; i++) {
        if(strstr(books[i].title, searchTitle)) {
            printf("ID: %s | Title: %s | Author: %s | Price: %.2f\n",
            books[i].id, books[i].title, books[i].author, books[i].price);
        }
    }
}

int main() {
	struct Book books[100];
	int n, choice;
	do {
        printf("\n========MENU========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
		scanf("%d", &choice);
		switch(choice) {
			case 1:
				inputBooks(books, &n);
				break;
			case 2:
				outputBooks(books, n);
				break;
			case 3:
				int addIndex;
				addBook(books, &n, addIndex);
				break;
			case 4:
				deleteBook(books, &n);
				break;	
			case 5:
				updateBook(books, n);
				break;
			case 6:
				sortBooks(books, n);
				break;
			case 7:
				searchBook(books, n);
				break;
			case 8:
				printf("Da thoat chuong trinh\n");
				break;
			default:
				printf("Vui long nhap tu 1 den 8\n");
		}
	} while(choice != 8);
	return 0;
}
