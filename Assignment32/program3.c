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
    static int iCnt = 1, iValue = 0;
    if(iCnt == 1)
    {
        printf("Enter an Number : \n");
        scanf("%d",&iValue);
    }

    if(iCnt <= iValue)
    {
        printf("%d\t",iCnt);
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