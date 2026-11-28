#include <stdio.h>

struct Employee {
    char name[50];
    int age;
    float salary;
};

void printEmployee(struct Employee employee) {
    printf("\nXodim ma'lumotlari:\n");
    printf("Ismi: %s\n", employee.name);
    printf("Yoshi: %d\n", employee.age);
    printf("Oyligi: %.2f so'm\n", employee.salary);
}

int main(void) {
    struct Employee employee;

    printf("Xodim ismini kiriting: ");
    scanf("%49s", employee.name);

    printf("Yoshini kiriting: ");
    scanf("%d", &employee.age);

    printf("Oyligini kiriting: ");
    scanf("%f", &employee.salary);

    printEmployee(employee);

    return 0;
}
