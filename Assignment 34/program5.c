#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : Return product of Digits
//  Date            : 12/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int iMul(int iNo)
{
    static int iDigit = 0;
    static int Mul = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        Mul = Mul * iDigit;
        iNo = iNo / 10;

        iMul(iNo);
    }
    return Mul;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue = 0, iRet = 0;
    printf("ENter Number : \n");
    scanf("%d",&iValue);

    iRet = iMul(iValue);
    printf("Multiplication is : %d",iRet);

    return EXIT_SUCCESS;
}