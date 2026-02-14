#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;
    char choice;

    srand(time(0));  

    do {
        printf("\n===== Welcome to Rock Paper Scissors =====\n");
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &user);

        computer = rand() % 3 + 1;

        printf("Computer chose: ");
        switch(computer) {
            case 1: 
                printf("Rock\n"); 
                break;
            case 2: 
                printf("Paper\n"); 
                break;
            case 3: 
                printf("Scissors\n"); 
                break;
        }

        // Game Logic
        if (user == computer) {
            printf("It's a Draw!\n");
        }
        else if ((user == 1 && computer == 3) ||
                 (user == 2 && computer == 1) ||
                 (user == 3 && computer == 2)) {
            printf("You Win!\n");
        }
        else if (user >= 1 && user <= 3) {
            printf("Computer Wins!\n");
        }
        else {
            printf("Invalid Choice!\n");
        }

        printf("Do you want to play again? (y/n): ");
        scanf(" %c", &choice);   // space before %c is important

    } while (choice == 'y' || choice == 'Y');

    printf("Thanks for playing!\n");

    return 0;
}

