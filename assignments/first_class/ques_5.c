#include <stdio.h>
int main() {
    int L, B, Area, Permeter, Radius, Circumference, Area_Circle;
    printf("Enter the length and breadth of rectangle:");
    printf("Enter the radius of circle:");
    scanf("%d %d %d", &L, &B, &Radius);
    Area = L*B;
    Permeter = 2*(L+B);
    Circumference = 2*3.14*Radius;
    Area_Circle = 3.14*Radius*Radius;
    printf("The area of rectangle is: %d\n", Area);
    printf("The permeter of rectangle is: %d\n", Permeter);
    printf("The circumference of circle is: %d\n", Circumference);
    printf("The area of circle is: %d\n", Area_Circle);
    return 0;
}