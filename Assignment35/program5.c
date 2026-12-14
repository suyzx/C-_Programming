#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Reverse
//  Input           : Integer 
//  Description     : Reverse the number
//  Date            : 13/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev *10) + iDigit;
        iNo = iNo / 10;
    }
    return iRev;

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue  = 0, iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
    printf("The Reverse Number is -> %d",iRet);

    return 0;
}