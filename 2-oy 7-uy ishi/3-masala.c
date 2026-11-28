#include <stdio.h>

struct Car {
    char brand[50];
    int year;
    float price;
};

int main(void) {
    struct Car car = {
        .price = 25000.0f,
        .brand = "Chevrolet",
        .year = 2024
    };

    printf("Brend: %s\n", car.brand);
    printf("Ishlab chiqarilgan yili: %d\n", car.year);
    printf("Narxi: %.0f dollar\n", car.price);

    return 0;
}
