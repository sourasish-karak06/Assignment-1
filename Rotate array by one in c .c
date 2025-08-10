#include <stdio.h>

int main() {
    int a[100], n, i, last;

    printf("Enter size of array (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input\n");
            return 1;
        }
    }

    last = a[n - 1];
    for (i = n - 1; i > 0; i--)
        a[i] = a[i - 1];
    a[0] = last;

    printf("Rotated array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
