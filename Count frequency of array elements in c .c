#include <stdio.h>

int main() {
    int arr[100], count[100], n, i, j, visited = -1;

    printf("Size of array: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        count[i] = 1;
    }

    for (i = 0; i < n; i++) {
        if (count[i] == 0)
            continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count[i]++;
                count[j] = 0;
            }
        }
    }

    printf("Frequencies:\n");
    for (i = 0; i < n; i++) {
        if (count[i] != 0)
            printf("%d -> %d\n", arr[i], count[i]);
    }

    return 0;
}
