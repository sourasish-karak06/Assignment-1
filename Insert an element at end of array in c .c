#include<stdio.h>

int main() {
    int a[100], b[100], c[200], size_a, size_b, i;

    scanf("%d", &size_a);
    for (i = 0; i < size_a; i++)
        scanf("%d", &a[i]);

    scanf("%d", &size_b);
    for (i = 0; i < size_b; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < size_a; i++)
        c[i] = a[i];
    for (i = 0; i < size_b; i++)
        c[size_a + i] = b[i];

    for (i = 0; i < size_a + size_b; i++)
        printf("%d ", c[i]);

    return 0;
}
