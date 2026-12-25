#include <stdio.h>
int main()
{
    int a, b, c;
    float average;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    average = (a + b + c) / 3.0;
    printf("Average of %d, %d and %d is %.2f", a, b, c, average);
    return 0;
}