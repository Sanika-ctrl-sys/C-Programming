// Accept N number from user and Accept one another number as NO,check whether NO present or not 
//Input  :   N : 6
//           NO :66
//           Elements : 85  66  3  66   93  88
//Output :   TRUE
//Input  :   N : 6
//           NO : 12
//           Elements : 11  66  10  80   11  111
//Output :   FALSE


#include<stdio.h>

#include <stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int iLength,int iValue)
{
    int iCnt = 0 ;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt <iLength ; iCnt++)
    {
        if(Arr[iCnt] == iValue)
        {
            bFlag = TRUE;
        } 
            
    }
    return bFlag;
}

int main()
{
    int iSize = 0 , iCnt = 0 ,iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter number to search :");
    scanf("%d",&iValue);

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
    
    bRet = Check(p,iSize,iValue);
    if(bRet == TRUE)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }

    free(p);

    return 0;
}