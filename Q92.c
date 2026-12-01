//Q92: Find the first repeating lowercase alphabet in a string.

/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/
#include <stdio.h>

int main()
{
    char str[100];
    int i, j;

    fgets(str, 100, stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        for(j = i + 1; str[j] != '\0'; j++)
        {
            if(str[i] == str[j] &&
               str[i] >= 'a' && str[i] <= 'z')
            {
                printf("%c", str[i]);
                return 0;
            }
        }
    }

    return 0;
}