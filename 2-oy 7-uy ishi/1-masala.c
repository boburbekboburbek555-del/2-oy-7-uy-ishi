#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main(void) {
    struct Student student;

    strcpy(student.name, "Ali");
    student.age = 18;
    student.grade = 4.5f;

    printf("Ismi: %s\n", student.name);
    printf("Yoshi: %d\n", student.age);
    printf("Bahosi: %.1f\n", student.grade);

    return 0;
}
