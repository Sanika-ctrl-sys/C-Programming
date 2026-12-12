// Write a recursive program which display below pattern
// Output : * * * * *
#include <stdio.h>
void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }

}
int main()
{
    Display();

    return 0; 
}
/*
#include <stdio.h>
void Display(int iNo)
{
    int iCnt = 0;

    while(iCnt < iNo)
    {
        printf("*\t");
        iCnt++;
    }
    
}

int main()
{
    Display(5);

    return 0;
}
*/