// Write a recursion program which accept string from user and count number of small characters
// Input  : HElloWOrID
// Output : 5

#include <stdio.h>

int Reverse(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return 1 + Reverse(str + 1);
    }
    else
    {
        return Reverse(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter the string :\n");
    scanf("%49s", arr);

    iRet = Reverse(arr);

    printf("Number of small characters : %d\n", iRet);

    return 0;
}