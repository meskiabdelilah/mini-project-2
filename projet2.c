#include <stdio.h>
#include <string.h>

int main () {
    char table_caches[] = "youcode";  
    char table_user[]   = "-------";   
    char character;
    int chances = 10;

    while (chances > 0) {
        printf("\n %s\n", table_user);
        printf("\nYou have %d chances left\n", chances);
        printf("\nEnter a character: ");
        scanf(" %c", &character);

        int found = 0;
        for (int i = 0; i < 7; i++) {
            if (character == table_caches[i]) {
                table_user[i] = character;
                found = 1;
            }
        }

        if (found == 1) {
            printf("\nCorrect!\n");
        } else {
            printf("\nWrong character!\n");
            chances--;
        }

        if (strcmp(table_caches, table_user) == 0) {
            printf("\nYou win! The word was %s\n", table_caches);
            return 0;
        }
        character = '\0'; 
    }

    printf("\nGame over! The word was %s\n", table_caches);
    return 0;
}