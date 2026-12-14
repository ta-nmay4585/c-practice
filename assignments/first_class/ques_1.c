# include <stdio.h>
int main() {
    int num, salary;
    printf("Enter the num:");
    scanf("%d", &num, &salary);
    salary = num*0.20 + num*0.40 + num;
    printf("The salary is: %d", salary);
    return 0;
}
