#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char *challenges[] = {
        "Do 20 push-ups",
        "Study for 1 hour",
        "Solve 2 coding problems",
        "Drink 2 liters of water",
        "Read 10 pages of a book",
        "Go for a 15-minute walk",
        "Practice coding for 30 minutes",
        "Meditate for 10 minutes",
        "Write a journal entry",
        "Learn something new today"
    };

    int total = sizeof(challenges) / sizeof(challenges[0]);

    srand(time(0));

    int choice;

    printf("=== Daily Challenge Generator ===\n\n");

    while (1) {
        printf("1. Get a Challenge\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            int randomIndex = rand() % total;
            printf("\nYour Challenge:\n%s\n\n", challenges[randomIndex]);
        } 
        else if (choice == 2) {
            printf("\nGoodbye! Stay productive!\n");
            break;
        } 
        else {
            printf("\nInvalid choice! Try again.\n\n");
        }
    }

    return 0;
}
