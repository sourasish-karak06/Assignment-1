#include <stdio.h>

int main() {
    int a[100], n, i, first, second;

    printf("Enter size of array (at least 2): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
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

    first = second = -2147483648;
    for (i = 0; i < n; i++) {
        if (a[i] > first) {
            second = first;
            first = a[i];
        } else if (a[i] > second && a[i] < first) {
            second = a[i];
        }
    }

    if (second == -2147483648)
        printf("No second largest element (all elements are equal)\n");
    else
        printf("Second largest element: %d\n", second);

    return 0;
}
