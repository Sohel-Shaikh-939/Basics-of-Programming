
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()
{
    int min, max;
    int upper, lower, numbers, special;
    int start, repeat;

    char password[100] = "";
    char characters[100] = "";

    char letters[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char small[] = "abcdefghijklmnopqrstuvwxyz";
    char digits[] = "0123456789";
    char symbols[] = "$_@#&";

    int freq[128] = {0};

    srand(time(0));

    // Taking user input
    printf("Enter minimum password length: ");
    scanf("%d", &min);

    printf("Enter maximum password length: ");
    scanf("%d", &max);

    printf("Include uppercase letters? (1/0): ");
    scanf("%d", &upper);

    printf("Include lowercase letters? (1/0): ");
    scanf("%d", &lower);

    printf("Include numbers? (1/0): ");
    scanf("%d", &numbers);

    printf("Include special characters? (1/0): ");
    scanf("%d", &special);

    printf("Should password start with a letter? (1/0): ");
    scanf("%d", &start);

    printf("Avoid repeating characters? (1/0): ");
    scanf("%d", &repeat);

    // Building character pool
    if (upper)
        strcat(characters, letters);

    if (lower)
        strcat(characters, small);

    if (numbers)
        strcat(characters, digits);

    if (special)
        strcat(characters, symbols);

    int size = strlen(characters);

    // Validating input
    if (min <= 0 || max < min || max > 99 || size == 0)
    {
        printf("Invalid password settings!");
        return 0;
    }

    // Check whether enough unique characters are available
    if (repeat && max > size)
    {
        printf("Not enough unique characters for this password length!");
        return 0;
    }

    // Generating random password length
    int length = min + rand() % (max - min + 1);

    int i = 0;

    while (i < length)
    {
        char ch = characters[rand() % size];

        // First character must be a letter
        if (i == 0 && start &&
            !((ch >= 'A' && ch <= 'Z') ||
              (ch >= 'a' && ch <= 'z')))
        {
            continue;
        }

        // Checking duplicate using frequency array
        if (repeat && freq[(int)ch] == 1)
            continue;

        password[i] = ch;
        freq[(int)ch] = 1;

        i++;
    }

    password[i] = '\0';

    printf("\nGenerated Password: %s\n", password);

    return 0;
}
