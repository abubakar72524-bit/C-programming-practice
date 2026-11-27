#include <stdio.h>

int main()
{
    int a = 0;

    printf("Enter your sallary:");
    scanf("%d", &a);
    if (a >= 250000 && a < 500000)
    {
        int five = (a * 0.05);
        printf("Your 5 parcent tax will be %dTaka", five);
    }
    else if (a >= 500000 && a < 1000000)
    {

        int twenty = (a * 0.2);

        printf("Your 20 parcent tax will be %dTaka", twenty);
    }
    else if (a > 1000000)
    {

        int thirty = (a * 0.3);

        printf("Your 30 parcent tax will be %dTaka", thirty);
    }
    else
    {
        printf("You are poor!");
    }

    return 0;
}