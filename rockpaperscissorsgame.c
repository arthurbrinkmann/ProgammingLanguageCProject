
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to implement the game
int game(char you, char computer)
{
    if (you == computer)
        return -1;

    if (you == 's' && computer == 'p')
        return 0;

    else if (you == 'p' && computer == 's')
        return 1;

    if (you == 's' && computer == 'z')
        return 1;

    else if (you == 'z' && computer == 's')
        return 0;

    if (you == 'p' && computer == 'z')
        return 0;

    else if (you == 'z' && computer == 'p')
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
        computer = 's';
    else if (n < 66)
        computer = 'p';
    else
        computer = 'z';

    printf("\nEnter s for STONE, p for PAPER and z for SCISSOR: ");

    scanf(" %c", &you);

    if (you != 's' && you != 'p' && you != 'z') {
        printf("Invalid choice! Please enter s, p, or z.\n");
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
