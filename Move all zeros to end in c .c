#include <stdio.h>

int main() {
    int a[100], n, i, count = 0;

    printf("Enter size of array (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input\n");
            return 1;
        }
    }

    for (i = 0; i < n; i++)
        if (a[i] != 0)
            a[count++] = a[i];

    while (count < n)
        a[count++] = 0;

    printf("After moving zeros to end:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
