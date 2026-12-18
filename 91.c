// #91
#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

static void print_status(int player_hp, int enemy_hp) {
    int p_filled = player_hp / 10;
    int e_filled = enemy_hp / 10;
    printf("\n[Hero's HP]:  [");
    for (int i = 0; i < 10; i++) {
        printf("%s", i < p_filled ? "#" : "-");
    }
    printf("] %d/100\n", player_hp);
    printf("[Dragon's HP]: [");
    for (int i = 0; i < 10; i++) {
        printf("%s", i < e_filled ? "#" : "-");
    }
    printf("] %d/100\n\n", enemy_hp);
}

static int random_between(int low, int high) {
    return low + rand() % (high - low + 1);
}

int main(void) {
    int player_hp = 100;
    int enemy_hp = 100;
    int potions = 3;
    int fled = 0;
    srand((unsigned int)time(NULL));
    printf("=============================================\n");
    printf("Welcome to the 91-Line Text RPG Arena!\n");
    printf("=============================================\n");
    while (player_hp > 0 && enemy_hp > 0) {
        int choice;
        print_status(player_hp, enemy_hp);
        printf("Choose your action:\n");
        printf("1. Attack (Sword Strike)\n");
        printf("2. Heal (Drink Potion)\n");
        printf("3. Flee (Run away)\n");
        printf("> ");
        if (scanf("%d", &choice) != 1) {
            if (feof(stdin)) {
                fled = 1;
                break;
            }
            printf("You stumbled over your cape and missed your chance to act!\n");
            for (int ch; (ch = getchar()) != '\n' && ch != EOF; ) {
            }
        } else if (choice == 1) {
            int damage = random_between(12, 22);
            if (rand() % 100 < 20) {
                damage = damage * 3 / 2;
                printf("Critical hit! You strike the Dragon for %d damage!\n", damage);
            } else {
                printf("You slice the Dragon for %d damage.\n", damage);
            }
            enemy_hp -= damage;
            if (enemy_hp < 0) {
                enemy_hp = 0;
            }
        } else if (choice == 2) {
            if (potions > 0) {
                int heal = random_between(25, 35);
                player_hp += heal;
                if (player_hp > 100) {
                    player_hp = 100;
                }
                potions--;
                printf("You drank a potion and restored %d HP. (%d left)\n", heal, potions);
            } else {
                printf("Out of potions! You wasted your turn searching your bag.\n");
            }
        } else if (choice == 3) {
            printf("You coward! You fled the battle.\n");
            fled = 1;
            break;
        } else {
            printf("You stumbled over your cape and missed your chance to act!\n");
        }
        if (enemy_hp <= 0) {
            break;
        }
        sleep(1);
        printf("\n...The Dragon prepares its counterattack...\n");
        sleep(1);
        if (rand() % 100 < 70) {
            int e_damage = random_between(10, 18);
            printf("The Dragon breathes fire at you for %d damage!\n", e_damage);
            player_hp -= e_damage;
            if (player_hp < 0) {
                player_hp = 0;
            }
        } else {
            printf("The Dragon roars out a warning, missing its attack!\n");
        }
    }
    printf("\n=============================================\n");
    if (!fled && player_hp <= 0 && enemy_hp <= 0) {
        printf("The final blows traded took you both down. It's a draw!\n");
    } else if (!fled && player_hp > 0 && enemy_hp <= 0) {
        printf("Victory! The Dragon falls, and you are the champion!\n");
    } else if (!fled && player_hp <= 0 && enemy_hp > 0) {
        printf("Defeat! You were turned to ash by the Dragon.\n");
    }
    printf("=============================================\n");
    return 0;
}
