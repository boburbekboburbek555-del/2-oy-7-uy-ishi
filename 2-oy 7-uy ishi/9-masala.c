#include <stdio.h>

struct Rectangle {
    float width;
    float height;
};

float calculateArea(struct Rectangle rectangle) {
    return rectangle.width * rectangle.height;
}

int main(void) {
    struct Rectangle rectangle;

    printf("To'rtburchak enini kiriting: ");
    scanf("%f", &rectangle.width);

    printf("To'rtburchak bo'yini kiriting: ");
    scanf("%f", &rectangle.height);

    printf("Yuzasi: %.2f\n", calculateArea(rectangle));

    return 0;
}
