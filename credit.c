#include <cs50.h>
#include <stdio.h>

int checkEveryOtherDigit(int num)
{
    num = num * 2;
    if (num > 9)
    {
        num = num / 10 + num % 10;
    }
    return num;
}

int main(void)
{
    int num = 9;
    int d = checkEveryOtherDigit(num);

    // int lenght = 0;
    // while (num != 0)
    // {
    //     num = num / 10;
    //     lenght++;
    //     printf("Yes\n");
    // }
    printf("%i\n", d);
}
