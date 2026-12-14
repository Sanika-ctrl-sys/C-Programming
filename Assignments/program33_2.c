//Write a recursion program which display below pattern
//Input  : 5
//Output : 1  2  3  4  5

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1 ;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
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
        printf("%d\t",iCnt);
        iCnt++;
    }

}
int main()
{
    int iValue = 0 ;

    printf("Enter the number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
*/