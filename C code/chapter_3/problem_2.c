#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter the marks of a:");
    scanf("%d", &a);
    printf("Enter the marks of b:");
    scanf("%d", &b);
    printf("Enter the marks of c:");
    scanf("%d", &c);

    int avg = a + b + c;
    if (avg >= 40 && a >= 33 && b >= 33 && c >= 33)
    printf("You are passed.Your average is %d",avg);
    else
    printf("You are failed.Your average is %d",avg);

        return 0;
}