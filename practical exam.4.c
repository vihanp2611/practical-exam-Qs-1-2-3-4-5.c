#include <stdio.h>

int main() {
    int n, i, arr[100];
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    ptr = arr;
    printf("Squares:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", (*(ptr+i)) * (*(ptr+i)));
    }

    return 0;
}
