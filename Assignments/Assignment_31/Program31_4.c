// Accept N number from user and Display the such numbers which contains 3 digits in it 
//Input  :   N : 6
//           Elements : 8225   665  3   76  953  858
//Output :   665  953  858


#include<stdio.h>

#include <stdlib.h>

void Digits(int Arr[] , int iLength)
{
    int iCnt = 0;
   
    for(iCnt = 1; iCnt < iLength ; iCnt++)
    {
        int iNo = Arr[iCnt];
        int iDigit = 0;

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo /10;
        }
        if(iDigit == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
   
}

int main()
{
    int iSize = 0 ,iCnt = 0 ;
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
    
    Digits(p,iSize);
    printf("\n");

    free(p);

    return 0;
}
