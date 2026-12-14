# include <stdio.h>
int main() {
    int distance, m_1, m_2, m_3, m_4;
    printf("Enter the distance:");
    scanf("%d", &distance, &m_1, &m_2, &m_3, &m_4);
    m_1 = distance*1000, m_2 = distance*3280, m_3 = distance*39370, m_4 = distance*10000;
    printf("The distance in meters is: %d\n", m_1);
    printf("The distance in feet is: %d\n", m_2);
    printf("The distance in inches is: %d\n", m_3);
    printf("The distance in centimeters is: %d\n", m_4);
    return 0;
}