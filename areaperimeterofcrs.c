#include <stdio.h>
int main()
{
   int l, b, s, r;
    float AC, PC, AR, PR, AS, PS;
    printf("enter the value of l, b, s, r: ");
    scanf("%d %d %d %d", &l, &b, &s, &r);
    AC=3.14*r*r;
    PC=2*3.14*r;
    AR=l*b;
    PR=2*(l+b);
    AS=s*s;
    PS=4*s;
    printf("Area of Circle: %.2f\n", AC);
    printf("Perimeter of Circle: %.2f\n", PC);
    printf("Area of Rectangle: %.2f\n", AR);
    printf("Perimeter of Rectangle: %.2f\n", PR);
    printf("Area of Square: %.2f\n", AS);
    printf("Perimeter of Square: %.2f\n", PS);
    return 0;
}