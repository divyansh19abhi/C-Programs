#include <stdio.h>
#include <ctype.h>

int main() {
    char s[200];
    int i, v = 0, c = 0, d = 0, sp = 0;

    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0'; i++) {
        char ch = tolower((unsigned char)s[i]);

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' ||
                ch == 'i' || ch == 'o' || ch == 'u')
                v++;
            else
                c++;
        }
        else if (isdigit((unsigned char)ch))
            d++;
        else if (ch == ' ')
            sp++;
    }

    printf("Vowels = %d\n", v);
    printf("Consonants = %d\n", c);
    printf("Digits = %d\n", d);
    printf("Spaces = %d\n", sp);

    return 0;
}