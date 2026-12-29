#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100];
    int freq[256] = {0};
    int i, flag = 1;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    if (strlen(a) != strlen(b)) {
        flag = 0;
    }
    else {
        for (i = 0; a[i] != '\0'; i++) {
            freq[(unsigned char)a[i]]++;
            freq[(unsigned char)b[i]]--;
        }

        for (i = 0; i < 256; i++) {
            if (freq[i] != 0) {
                flag = 0;
                break;
            }
        }
    }

    if (flag)
        printf("Anagram");
    else
        printf("Not anagram");

    return 0;
}