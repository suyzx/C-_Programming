#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : Return factorial
//  Date            : 12/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    static int iMul = 1;
    
    if( iNo != 0)
    {
        iMul = iMul * iNo;
        iNo--;
        Fact(iNo);
    }

    return iMul;

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter an Number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);
    printf("Factorial is : %d",iRet);

    return 0;
}

