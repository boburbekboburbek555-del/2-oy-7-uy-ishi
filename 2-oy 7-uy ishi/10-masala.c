#include <stdio.h>

typedef struct Player {
    char name[50];
    int age;
    int scores[3];
} Player;

int calculateTotalScore(Player player) {
    int total = 0;

    for (int i = 0; i < 3; i++) {
        total += player.scores[i];
    }

    return total;
}

int main(void) {
    Player player;

    printf("O'yinchi ismini kiriting: ");
    scanf("%49s", player.name);

    printf("Yoshini kiriting: ");
    scanf("%d", &player.age);

    for (int i = 0; i < 3; i++) {
        printf("%d-o'yindagi natijani kiriting: ", i + 1);
        scanf("%d", &player.scores[i]);
    }

    printf("\nO'yinchi: %s\n", player.name);
    printf("Yoshi: %d\n", player.age);
    printf("Jami ball: %d\n", calculateTotalScore(player));

    return 0;
}
