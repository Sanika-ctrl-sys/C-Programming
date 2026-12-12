// Write a recursive program which display below pattern 
//Output A B C D E F

#include <stdio.h>
void Display()
{
    static char ch = 'A';
   
    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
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
void Display()
{
    char ch = '\0';
    ch ='A';

    while(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
    }

}

int main()
{
    Display();

    return 0;
}*/