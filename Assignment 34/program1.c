#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : Display Pattern
//  Date            : 11/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = -1;

    if(iCnt == -1)
    {
        iCnt = iNo;
    }
    
    if(iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo);
    }

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue = 0;
    printf("Enter an Number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}