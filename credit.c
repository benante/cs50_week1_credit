#include <cs50.h>
#include <stdio.h>

int checkEveryOtherDigit(int num);
void checkTypeOfCard(int cardLength, int lastTwoDigits);

int main(void)
{

    // Prompt user for card and make a copy
    long int creditCard = get_long("Number: ");
    long int cardSequence = creditCard;

    // Loop through every single digit, with the use of modulo operator % 10 to grab the last digit and perform sumcheck
    // while updating the sequence with a division by 10
    int cardLength = 0;
    int sumDigits = 0;

    while (cardSequence != 0)
    {
        cardLength++;
        int singleDigit = cardSequence % 10;

        // Use modulo of 2 to spot even numbers, hence every other digits
        if (cardLength % 2 == 0)
        {
            sumDigits = sumDigits + checkEveryOtherDigit(singleDigit);
        }
        else
        {
            sumDigits = sumDigits + singleDigit;
        }

        cardSequence = cardSequence / 10;
    }

    // First check, if sumcheck is not equal to 0 ==> Invalid card
    if (sumDigits % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    // If card is valid, get first two digits and define type of card
    int firstTwoDigits;
    for (int i = 0; i < cardLength - 2; i++)
    {
        creditCard = creditCard / 10;
    }
    firstTwoDigits = creditCard;

    checkTypeOfCard(cardLength, firstTwoDigits);
}

int checkEveryOtherDigit(int num)
{
    num = num * 2;
    if (num > 9)
    {
        num = num / 10 + num % 10;
    }
    return num;
}

void checkTypeOfCard(int cardLength, int lastTwoDigits)
{
    if (cardLength == 16 && (lastTwoDigits >= 51 && lastTwoDigits <= 55))
    {
        printf("MASTERCARD\n");
    }
    else if (cardLength == 15 && (lastTwoDigits == 34 || lastTwoDigits == 37))
    {
        printf("AMEX\n");
    }
    else if ((cardLength == 13 || cardLength == 16) && lastTwoDigits / 10 == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
