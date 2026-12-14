#include <stdio.h>
int main() {
    int m_1, m_2, m_3, m_4, m_5, Total, Percentage;
    printf("Enter the marks of 5 subjects:");
    scanf("%d %d %d %d %d", &m_1, &m_2, &m_3, &m_4, &m_5, &Total, &Percentage);
    Total = m_1 + m_2 + m_3 + m_4 + m_5;
    Percentage = (Total*100)/500;
    printf("The total marks is: %d\n", Total);
    printf("The percentage is: %d\n", Percentage);
    return 0;
}