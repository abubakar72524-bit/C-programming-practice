#include <stdio.h>
int main()
{
    int a, v;
    printf("Enter the value to check if it is divisble with 97 on not.\n Enter the value:");
    scanf("%d", &a);
    v = a % 97;
    if (v == 0)
    {
        printf("It is divisable");
    }
    else
    {
        printf("It is not");
    }
    return 0;
}