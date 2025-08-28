#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;
    int i, found = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter a character to search: ");
    scanf("%c", &ch);

    for (i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            printf("Character '%c' found at position %d\n", ch, i + 1);
            found = 1;
        }
    }

    if (!found) {
        printf("Character '%c' not found in the string.\n", ch);
    }

    return 0;
}