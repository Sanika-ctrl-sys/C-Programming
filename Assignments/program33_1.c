//Write a recursion program which display below pattern
//Input  : 5
//Output : *  *  *  *  *

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        Display(iNo);
    }

}
int main()
{
    int iValue = 0;
    printf("Enter the number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
/*
#include <stdio.h>

void Display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("*\t",iNo);
        iCnt++;
    }

}
int main()
{
    int iValue = 0;

    printf("Entre number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}*/