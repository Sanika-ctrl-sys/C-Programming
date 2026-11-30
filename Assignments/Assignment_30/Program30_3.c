// Accept N number from user and Accept one another number as NO, return index of last occurrence of that NO 
//Input  :   N : 6
//           NO :66
//           Elements : 85  66  3  66   93  88
//Output :   3
//Input  :   N : 6
//           NO : 12
//           Elements : 11  66  10  80   11  111
//Output :   -1


#include<stdio.h>

#include <stdlib.h>

int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0 ;
    int iRet = -1;

    for(iCnt = 0; iCnt <iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iRet = iCnt;
        } 
            
    }
    return iRet;
}

int main()
{
    int iSize = 0 , iRet = 0, iCnt = 0 ,iValue = 0;
    int *p = NULL;
   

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
    
    iRet = LastOcc(p,iSize,iValue);
    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("Last Occurrence of number is : %d",iRet);
    }

    free(p);

    return 0;
}