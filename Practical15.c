/*Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant 
*/
#include <stdio.h>

int main()
{
    char ch;

    // Input an alphabet
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Check vowel or consonant using switch
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a Vowel.\n", ch);
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a Consonant.\n", ch);
            else
                printf("Invalid input!\n");
    }

    return 0;
}
