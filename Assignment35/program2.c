#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Max
//  Input           : Integer 
//  Description     : Find Maximum Digit
//  Date            : 13/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0, iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int Value = 0, iRet = 0;
    printf("Enter an Number : \n");
    scanf("%d",&Value);

    iRet = Max(Value);
    printf("The Largest Number is : %d",iRet);

    return 0;
}