#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main(void) {
    struct Product products[3] = {
        {"Non", 4000.0f, 2},
        {"Sut", 12000.0f, 1},
        {"Olma", 10000.0f, 5}
    };

    for (int i = 0; i < 3; i++) {
        printf("%d-mahsulot:\n", i + 1);
        printf("Nomi: %s\n", products[i].name);
        printf("Narxi: %.0f so'm\n", products[i].price);
        printf("Soni: %d\n", products[i].quantity);
        printf("--------------------\n");
    }

    return 0;
}
