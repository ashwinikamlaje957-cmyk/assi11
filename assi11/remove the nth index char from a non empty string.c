#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int n, len, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    len = strlen(str);
    printf("Enter the index (0 to %d) of character to remove: ", len - 1);
    scanf("%d", &n);

    if (n < 0 || n >= len) {
        printf("Invalid index!\n");
    } else {
        for (i = n; i < len - 1; i++) {
            str[i] = str[i + 1];
        }
        str[len - 1] = '\0'; 

        printf("Modified string: %s\n", str);
    }

    return 0;
}
