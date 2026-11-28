#include <stdio.h>

struct Phone {
    char brand[50];
    char model[50];
    float price;
};

int main(void) {
    struct Phone phone = {"Samsung", "Galaxy A55", 4500000.0f};

    printf("Brend: %s\n", phone.brand);
    printf("Model: %s\n", phone.model);
    printf("Narxi: %.0f so'm\n", phone.price);

    return 0;
}
