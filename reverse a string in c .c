#include <stdio.h>
#include <string.h>

int main() {
    char text[101];
    printf("Say something: ");
    fgets(text, 101, stdin);

    int i = 0;
    while (text[i] != '\0') {
        if (text[i] == '\n') {
            text[i] = '\0';
            break;
        }
        i++;
    }

    int len = strlen(text);
    printf("Flipped version: ");
    for (int j = len - 1; j >= 0; j--) {
        printf("%c", text[j]);
    }

    return 0;
}
