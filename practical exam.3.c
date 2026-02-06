#include <stdio.h>

void reverse(char str[]) {
    int i = 0, j;
    char temp;

    while(str[i] != '\0')
        i++;
    j = i - 1;

    for(i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    reverse(str);
    printf("Reversed string: %s", str);

    return 0;
}
