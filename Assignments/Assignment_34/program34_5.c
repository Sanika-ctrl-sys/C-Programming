// Write a recursion program which accept number from user and return its product of digits.
//Input  :523
//Output :30

#include <stdio.h>

int Mult(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return 1;
    }

    iDigit = iNo % 10;

    return iDigit * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number :\n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d", iRet);

    return 0;
}