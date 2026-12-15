//Write a recusive program which accept number from user and display below pattern
//Input  : 5
//Output : 5  *  4  *  3  *  2  *  1  *

#include <stdio.h>

void Display(int iNo)
{
   static int iCnt = 5;
   
   if(iCnt >= 1)
   {
        printf("%d\t*\t",iCnt);
        iCnt--;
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

    iCnt = 5;
    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }

}
int main()
{
    int iValue = 0;

    printf("Ebnter the number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
 
}
*/
