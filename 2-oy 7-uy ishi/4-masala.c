#include <stdio.h>

struct Student {
    char name[50];
    int grades[5];
};

int main(void) {
    struct Student student;

    printf("O'quvchi ismini kiriting: ");
    scanf("%49s", student.name);

    for (int i = 0; i < 5; i++) {
        printf("%d-fan bahosini kiriting: ", i + 1);
        scanf("%d", &student.grades[i]);
    }

    printf("\nO'quvchi: %s\n", student.name);
    printf("Baholari: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", student.grades[i]);
    }
    printf("\n");

    return 0;
}
