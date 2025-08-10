#include <stdio.h>

int main() {
    int a[100], n, i, sorted = 1;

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

    for (i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            sorted = 0;
            break;
        }
    }

    if (sorted)
        printf("Sorted\n");
    else
        printf("Not sorted\n");

    return 0;
}
