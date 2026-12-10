#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : Display Pattern
//  Date            : 07/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t",iCnt);
        iCnt ++;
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