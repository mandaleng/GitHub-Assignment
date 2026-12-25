#include <stdio.h>
int main()
{
    int choice;
    float tempfah, tempcel;
    printf("Enter your choice:\n");
    printf("1. Convert Fahrenheit to Celsius\n");
    printf("2. Convert Celsius to Fahrenheit\n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &tempfah);
            tempcel = (tempfah - 32) * 5/9;
            printf("Temperature in Celsius: %.2f\n", tempcel);
            break;
        case 2:
            printf("Enter temperature in Celsius: ");
            scanf("%f", &tempcel);
            tempfah = (tempcel * 9/5) + 32;
            printf("Temperature in Fahrenheit: %.2f\n", tempfah);
            break;
        default:
            printf("Invalid choice!\n");
    }
    return 0;
}