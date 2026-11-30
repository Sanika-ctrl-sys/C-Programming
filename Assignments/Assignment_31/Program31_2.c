// Accept N number from user and return the smallest number
//Input  :   N : 6
//           Elements : 85  66  11  80   93  88
//Output :   11


#include<stdio.h>

#include <stdlib.h>


int Minimum(int Arr[] , int iLength)
{
    int iCnt = 0;
    int iMin = Arr[0];

    for(iCnt = 0 ;iCnt < iLength ;iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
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
        printf("Unable to aloocate memory");
        return -1;
    }

    printf("Enter element : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elemets %d: ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }
    
    iRet = Minimum(p,iSize);
    printf("Smallest Number is %d",iRet);

    free(p);

    return 0;
}