//Write a recursion program which display below pattern
//Input  : 6
//Output : a  b  c  d  e  f


#include <stdio.h>

void Display(int iNo)
{
   static int iCnt = 1;
   static char ch = 'a';
   
   if(iCnt <= iNo)
   {
        printf("%c\t",ch);
        iCnt++;
        ch++;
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
    char ch = '\0';

    iCnt = 1;
    ch = 'a';

    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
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
*/