#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : return Sum of Digits
//  Date            : 11/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        iSum = iSum + iDigit;

        Sum(iNo);
    }

    return iSum;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter an Number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("Sum is : %d \n",iRet);

    return 0;
}

