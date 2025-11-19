#include <stdio.h>

struct Address {
	char street[100];
	char city[50];
	int zip;
};
struct Person {
	char name[50];
	int age;
	struct Address address;
};

int main() {
	struct Person person1;
	printf("Nhap ten: ");
	fgets(person1.name, sizeof(person1.name), stdin);
	printf("Nhap tuoi: ");
	scanf("%d", &person1.age);
	getchar();
	printf("Nhap ten duong pho: ");
	fgets(person1.address.street, sizeof(person1.address.street), stdin);
	printf("Nhap thanh pho: ");
	fgets(person1.address.city, sizeof(person1.address.city), stdin);
	printf("Nhap ma buu dien: ");
	scanf("%d", &person1.address.zip);
	printf("Name: %s | Age: %d | Street: %s | City: %s | Zip: %d\n", 
	person1.name, person1.age, person1.address.street, person1.address.city, person1.address.zip);
	return 0;
}
