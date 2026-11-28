#include <stdio.h>

struct University {
    char name[100];
    char city[50];
};

struct Student {
    char name[50];
    int age;
    struct University university;
};

int main(void) {
    struct Student student = {
        "Aziza",
        19,
        {"Toshkent davlat texnika universiteti", "Toshkent"}
    };

    printf("Talaba: %s\n", student.name);
    printf("Yoshi: %d\n", student.age);
    printf("Universitet: %s\n", student.university.name);
    printf("Shahar: %s\n", student.university.city);

    return 0;
}
