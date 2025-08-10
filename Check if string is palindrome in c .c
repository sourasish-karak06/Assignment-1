#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[101];
    int len, i, is_palindrome = 1;

    printf("Enter a word: ");
    fgets(s, sizeof(s), stdin);

    // trim newline
    for (i = 0; s[i]; i++) {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
    }

    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (tolower(s[i]) != tolower(s[len - 1 - i])) {
            is_palindrome = 0;
            break;
        }
    }

    if (is_palindrome)
        printf("It's a palindrome.\n");
    else
        printf("Not a palindrome.\n");

    return 0;
}
