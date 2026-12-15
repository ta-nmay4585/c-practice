#include <stdio.h>
int main() {
    int num;
    printf("Enter a number:");
    scanf("%d", &num);
    int last_digit = num % 10;
    printf("Last digit: %d\n", last_digit);
    return 0;
}