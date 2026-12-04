#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[102];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\r\n")] = '\0';

        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}

int is_palindrome(char str[])
{
    char cleaned[102];
    int count = 0;
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            cleaned[count] = tolower((unsigned char)str[i]);
            count++;
        }
    }

    for (i = 0; i < count / 2; i++)
    {
        if (cleaned[i] != cleaned[count - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}