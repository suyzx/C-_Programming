#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : -
//  Description     : Display Pattern
//  Date            : 07/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 0;
    static int iNo = 0;

    if(iCnt == 0)
    {
        printf("Enter an Number : \n");
        scanf("%d",&iNo);

    }

    if(iCnt < iNo)
    {
        printf("%c\t",'A'+iCnt);
        iCnt++;
        Display();

    }

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{

    Display();

    return 0;
}