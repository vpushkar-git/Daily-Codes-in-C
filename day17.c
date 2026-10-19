#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, j, length, max = 0;

    printf("Enter string: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++) {
        length = 1;

        for (j = i + 1; s[j] != '\0'; j++) {
            int k;

            for (k = i; k < j; k++) {
                if (s[k] == s[j])
                    break;
            }

            if (k < j)
                break;

            length++;
        }

        if (length > max)
            max = length;
    }

    printf("Longest substring length = %d", max);

    return 0;
}