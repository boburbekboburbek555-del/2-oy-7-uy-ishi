#include <stdio.h>

struct Student {
    char name[50];
    int age;
    int score;
};

int main(void) {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("%d-o'quvchi ismini kiriting: ", i + 1);
        scanf("%49s", students[i].name);

        printf("Yoshini kiriting: ");
        scanf("%d", &students[i].age);

        printf("To'plagan balini kiriting: ");
        scanf("%d", &students[i].score);
    }

    printf("\nO'quvchilar ro'yxati:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d. %s, yoshi: %d, bali: %d\n",
               i + 1, students[i].name, students[i].age, students[i].score);
    }

    return 0;
}
