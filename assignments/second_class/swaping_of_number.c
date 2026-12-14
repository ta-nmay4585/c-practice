#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    int num;
    printf("Enter the num:");
    scanf("%d", &num);
    char str[20];
    sprintf(str,"%d", num);
    int len = strlen(str);
    char temp = str[0];
    str[0] = str[len-1];
    str[len-1] = temp;
    num = atoi(str);
    printf("the swapped numberis: %d", num);
    return 0;
}