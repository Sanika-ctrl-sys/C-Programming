// Accept N number from user and return difference between fequency of even number and odd numbers
//Input  :   N : 7
//           Elements : 85  66  93  80  90  88 3
//Output :   1 (4 - 3)

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[],int iLength)
{
    int iCnt = 0 , iEvenCount = 0 , iOddCount = 0;

    for(iCnt = 0; iCnt <iLength ; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0))
        {
           iEvenCount++;
        } 
        else
        {
           iOddCount++;
        }     
    }
    return iEvenCount-iOddCount;
}

int main()
{
    int iSize = 0 , iRet = 0 ,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize*sizeof(int));
    if(p == NULL)
    {
        printf("Unable to aloocate memory");
        return -1;
    }

    printf("Enter element : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elemets %d: ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }
    
    iRet = CountEven(p,iSize);
    printf("%d\n ",iRet);

    free(p);

    return 0;
}