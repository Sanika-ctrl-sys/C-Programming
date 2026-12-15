// Write a recursion program which accept number from user and return largest digit
//Input  : 87983
//Output : 9


#include <stdio.h>

int Max(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    iRet = Max(iNo / 10);

    if(iDigit > iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number :\n");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d\n", iRet);

    return 0;
}
/*
#include <stdio.h>

int Max(int iNo)
{
    int iDigit = 0 ,iMax = 0;

    while(iDigit != iNo)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }
    return iMax;
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);
    printf("Maximum value is :%d\n",iRet);

    return 0;
}
     */