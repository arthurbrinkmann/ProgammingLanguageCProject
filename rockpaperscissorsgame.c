
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to implement the game
int game(char you, char computer)
{
    if (you == computer)
        return -1;

    if (you == 'r' && computer == 'p')
        return 0;

    else if (you == 'p' && computer == 'r')
        return 1;

    if (you == 'r' && computer == 's')
        return 1;

    else if (you == 's' && computer == 'r')
        return 0;

    if (you == 'p' && computer == 's')
        return 0;

    else if (you == 's' && computer == 'p')
        return 1;

    return -2; // Invalid input
}

int main()
{
    int n;
    char you, computer;
    int result;

    srand(time(NULL));

    n = rand() % 100;

    if (n < 33)
        computer = 'r';
    else if (n < 66)
        computer = 'p';
    else
        computer = 's';

    printf("\nEnter r for ROCK, p for PAPER and s for SCISSOR: ");

    scanf(" %c", &you);

    if (you != 'r' && you != 'p' && you != 's') {
        printf("Invalid choice! Please enter r, p, or s.\n");
        return 1;
    }

    result = game(you, computer);

    if (result == -1)
        printf("\nGame Draw!\n");

    else if (result == 1)
        printf("\nWow! You have won the game!\n");

    else if (result == 0)
        printf("\nOh! You have lost the game!\n");

    printf("You chose: %c and Computer chose: %c\n", you, computer);

    return 0;
}
