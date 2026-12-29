#include <stdio.h>

int main() {
    int a[100], n, i;
    int largest, second;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = second = 0;
    int found = 0;

    for (i = 0; i < n; i++) {
        if (a[i] > largest || (i == 0)) {
            second = largest;
            largest = a[i];
        }
        else if (a[i] < largest &&
                (!found || a[i] > second)) {
            second = a[i];
            found = 1;
        }
    }

    if (!found)
        printf("No distinct second largest element");
    else
        printf("Second largest = %d", second);

    return 0;
}