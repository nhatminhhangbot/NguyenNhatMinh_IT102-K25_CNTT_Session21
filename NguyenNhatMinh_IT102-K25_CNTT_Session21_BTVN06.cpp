#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	float grade;
};

void searchStudent(struct Student students[], char searchName[]) {
	for(int i = 0; i < 5; i++) {
        if(strcmp(students[i].name, searchName) == 0) {
        	printf("Name: %s | Age: %d | Grade: %.2f\n", students[i].name, students[i].age, students[i].grade);
        	return;
		} 
    }
    printf("Khong tim thay hoc sinh ten %s\n", searchName);
}

int main() {
	struct Student students[5];
	for(int i = 0; i < 5; i++) {
		printf("Nhap ten hoc sinh: ");
		fgets(students[i].name, sizeof(students[i].name), stdin);
		printf("Nhap tuoi: ");
		scanf("%d", &students[i].age);
		getchar();
		printf("Nhap diem trung binh: ");
		scanf("%f", &students[i].grade);
		getchar();
	}
	char searchName[50];
    printf("Nhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchStudent(students, searchName);
	return 0;
}
