#include <stdio.h>
int main() {
    int num = 456;
    char str[4];
    sprintf(str,"%d", num);
    int sum = (str[0] - '0') + (str[1] - '0') + (str[2] - '0');
    printf("sum : %d", sum);
    return 0;
}