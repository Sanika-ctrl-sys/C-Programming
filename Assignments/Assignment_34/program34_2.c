//Write a recursion program which accept number from user and return summation of its digits
//Input  : 879
//Output : 24

#include <stdio.h>

int Sum(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    return iDigit + Sum(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number :\n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);

    return 0;
}