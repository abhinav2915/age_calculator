#include <stdio.h>

int main() {
    int n, limit, k, t;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d %d %d", &limit, &k, &t);

    int count = 0;

    // First window
    for (int i = 0; i < k; i++) {
        if (arr[i] > limit)
            count++;
    }

    // Check first window
    if (count >= t)
        printf("0 ");

    // Slide the window
    for (int i = k; i < n; i++) {
        if (arr[i - k] > limit) // element going out
            count--;
        if (arr[i] > limit)     // element coming in
            count++;

        if (count >= t)
            printf("%d ", i - k + 1);
    }

    printf("\n");
    return 0;
}