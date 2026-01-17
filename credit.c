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

    long int creditCard = get_long("Number: ");
    int loopCount = 0;
    int sumDigits = 0;

    while (creditCard != 0)
    {
        loopCount++;
        int singleDigit = creditCard % 10;

        if (loopCount % 2 == 0)
        {
            sumDigits = sumDigits + checkEveryOtherDigit(singleDigit);
        }
        else
        {
            sumDigits = sumDigits + singleDigit;
        }

        creditCard = creditCard / 10;
    }

    printf("%i", sumDigits);
}
