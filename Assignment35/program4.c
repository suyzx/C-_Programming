#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Min
//  Input           : Integer 
//  Description     : Find minimun digit
//  Date            : 13/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iDigit = 0, iMin = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;

        Min(iNo);
    }
    return iMin;

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int Value = 0, iRet = 0;

    printf("Enter an Number \n");
    scanf("%d",&Value);

    iRet = Min(Value);
    printf("The Smallest Number is :%d",iRet);
    
    return EXIT_SUCCESS;
}