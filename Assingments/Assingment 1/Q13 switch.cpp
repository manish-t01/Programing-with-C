
// program to find wether the character is vowel or consonenant using switch.

#include <stdio.h>
int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);   // space before %c to avoid newline issue

    switch(ch) {
        // Vowels (both lowercase & uppercase)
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
            printf("The character is a vowel.");
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("The character is a consonant.");
            else
                printf("The character is not an alphabet.");
    }

    return 0;
}
