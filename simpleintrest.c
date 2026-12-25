#include <stdio.h>
int main()
{
    float p, r, t, si;
    printf(" enter value of principle: \n");
    scanf("%f",&p);
    printf(" enter value of rate: \n");
    scanf("%f",&r);
    printf(" enter value of time: \n");
    scanf("%f",&t);
    si=(p*r*t)/100;
    printf("simple intrest: %2f",si);

    return 0;
}