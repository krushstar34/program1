//Q91: Remove all vowels from a string.

/*
Sample Test Cases:
Input 1:
education
Output 1:
dctn

*/
#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    fgets(str, 100, stdin);

    while(str[i] != '\0')
    {
        if(str[i]!='a' && str[i]!='e' && str[i]!='i' &&
           str[i]!='o' && str[i]!='u' && str[i]!='A' &&
           str[i]!='E' && str[i]!='I' && str[i]!='O' &&
           str[i]!='U')
        {
            printf("%c", str[i]);
        }

        i++;
    }

    return 0;
}