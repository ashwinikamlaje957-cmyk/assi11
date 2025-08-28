#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int i, words = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    
    for (i = 0; str[i] != '\0'; i++) {
        if ((i == 0 && !isspace(str[i])) ||   
            (!isspace(str[i]) && isspace(str[i - 1]))) {
            words++;
        }
    }

    printf("Number of words in the string: %d\n", words);

    return 0;
}
