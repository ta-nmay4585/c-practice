#include <stdio.h>
int main() {
    int num;
    printf(" Enter a number:");
    scanf("%d", &num);
    int unit_digit = num % 10;
    int tens_digit = (num /10) % 10;
    int hundreds_digit = (num / 100) % 10;
    printf("unit digit: %d\n", unit_digit);
    printf("tens digit: %d\n", tens_digit);
    printf("hundreds digit: %d\n", hundreds_digit);
    return 0;
}