#include <stdio.h>

int length(char str[]);

int main()
{
    char str[100];
    int len;

    printf("Enter a string: ");
    fgets(str,100,stdin);

    len = length(str);

    printf("Length of string = %d", len);

    return 0;
}

int length(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}