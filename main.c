#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char mix[] = "abcdefghijklmnopqrstuvwxyz0123456789";
    bool yesMix = true;
    char decision = ' ';

    char alpha[] = "abcdefghijklmnopqrstuvwxyz";

    int passLen = 0;

    printf("Do you want to include a mix of characters and numbers? (y/n): ");
    scanf(" %c", &decision);

    printf("Enter Password Length: ");
    scanf("%d", &passLen);

    printf("\nPassword Generated: ");

    srand(time(NULL)); // cannot use rand() on its own when putting in the loop as it will return the same starting value when the program runs https://www.w3schools.com/c/c_random_numbers.php#:~:text=In%20C%2C%20you%20can%20make,%22%20(called%20a%20seed). -- need to run this first so the starting value changes

    if (decision == 'y' || decision == 'Y')
    {
        int mixSize = sizeof(mix) - 1; // total amount of chars of mix[] is 36 but C will return \0 as last char since it's the end of the string -- need to remove the null terminator to get the actual chars to choose from e.g. char name[] = "Bob"; --> Bob\0 --> 0 = 'B', 1 = 'o', 2 = 'b', 3 = '\0'

        for (int i = 0; i < passLen; i++) // loop to print a random char from the mix array
        {
            printf("%c", mix[rand() % mixSize]); // need to keep the random selection within the range of the possible characters so we need to use the remainder to determine which character in the array gets selected to become the random character e.g. if we call rnd() and that value is 181524879 -- we do 181524879 % 36 = 27
            // note: to calculate modulo --> a mod b --> 181524879 / 36 = 5042357.75 --> 5042357.75 - 5042357 = 0.75 --> 0.75 * 36
        }
    }
    else if (decision == 'n' || decision == 'N')
    {
        int alphaSize = sizeof(alpha) - 1;
        for (int i = 0; i < passLen; i++)
        {
            printf("%c", alpha[rand() % alphaSize]);
        }
    }
    else
    {
        printf("Enter y/n");
    }

    return 0;
}