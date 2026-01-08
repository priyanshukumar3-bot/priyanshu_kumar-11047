#include <stdio.h>

int main() {
    int secretNumber = 72;   
    int guess;
    int attempts = 5;
    int i;

    printf("🎮 Welcome to the Number Guessing Game!\n");
    printf("You have %d attempts to guess the number.\n", attempts);

    for (i = 1; i <= attempts; i++) {
        printf("\nAttempt %d: Enter your guess: ", i);
        scanf("%d", &guess);

        if (guess == secretNumber) {
            printf("🎉 Congratulations! You guessed the correct number.\n");
            return 0; // Win
        } else if (guess < secretNumber) {
            printf("Hint: Too low!\n");
        } else {
            printf("Hint: Too high!\n");
        }
    }

   
    printf("\n❌ Game Over! You've used all attempts.\n");
    printf("The correct number was %d.\n", secretNumber);

    return 0; 
}
