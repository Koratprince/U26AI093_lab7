#include <stdio.h>

void checkvowel(char ch);

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    checkvowel(ch);

    return 0;
}

void checkvowel(char ch)
{
    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' ||
       ch == 'O' || ch == 'U')
    {
        printf("Character is vowel");
    }
    else
    {
        printf("Character is not vowel");
    }
}