#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Car {
	char model[50];
	int year;
	float price;
};

int main() {
	struct Car myCar = {"M2025", 2030, 36000};
	int length = 100;
	struct Car *cars = (Car*) malloc(sizeof(Car) * length);
	if(cars == NULL) {
		printf("Bo nho khong du \n");
	} else {
		printf("Tao mang thanh cong \n");
	}
	free(cars);
	return 0;
}
