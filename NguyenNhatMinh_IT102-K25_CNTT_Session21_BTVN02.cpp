#include <stdio.h>

struct Student {
	char name[50];
	int age;
	float grade;
};

int main() {
	struct Student student1;
	printf("Nhap ten hoc sinh: ");
	fgets(student1.name, sizeof(student1.name), stdin);
	printf("Nhap tuoi: ");
	scanf("%d", &student1.age);
	getchar();
	printf("Nhap diem trung binh: ");
	scanf("%f", &student1.grade);
	printf("Name: %s | Age: %d | Grade: %.2f\n", student1.name, student1.age, student1.grade);
	return 0;
}
