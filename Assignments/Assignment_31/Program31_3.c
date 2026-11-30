// Accept N number from user and return the differece between largest and smallest number
//Input  :   N : 6
//           Elements : 85  66  3  66   93  88
//Output :   90 (93 - 3)


#include<stdio.h>

#include <stdlib.h>

int Differece(int Arr[] , int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0] , iMin = Arr[0];

    for(iCnt = 1; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMax - iMin;
}

int main()
{
    int iSize = 0 , iRet = 0 ,iCnt = 0 ;
    int *p = NULL;
    

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize*sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter element : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elemets %d: ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }
    
    iRet = Differece(p,iSize);
    printf(" Difference is %d",iRet);

    free(p);

    return 0;
}
