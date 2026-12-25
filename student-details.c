#include <stdio.h>

int main ()
{
    int roll;
    char name[50];
    float marks;

    printf ("enter student name: ");
    scanf ("%s", name);

    printf ("enter roll number: ");
    scanf("%d", &roll);

    printf ("enter marks: ");
    scanf("%f", &marks);

    printf("\nstudent details\n");
    printf("name: %s\n", name);
    printf("roll number: %d\n", roll);
    printf("marks: %.2f\n", marks);

    return 0;
}