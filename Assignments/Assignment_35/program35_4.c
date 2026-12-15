// Write a recursion program which accept number from user and return smallest digit
//Input  : 87983
//Output : 3

#include <stdio.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo == 0)
    {
        return 9;
    }

    iDigit = iNo % 10;

    iMin = Min(iNo / 10);

    if(iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number :\n");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("Smallest Digit is : %d\n", iRet);

    return 0;
}
/*
#include <stdio.h>

int Min(int iNo)
{
    int iDigit = 0 ,iMin = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
    }
    return iMin;
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number :%d\n");
    scanf("%d",&iValue);

    iRet =Min(iValue);
    printf("Smallest Digit is : \n");

    return 0;
}
*/