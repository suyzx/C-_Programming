#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer , integer 
//  Description     : Difference between frequency of even numbers and odd numbers
//  Date            : 02/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int eCount = 0 , oCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            eCount++;
        }
        else
        {
            oCount++;
        }
    }    

    return (oCount - eCount);
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0, iRet = 0;

    printf("Enter Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter Numbers : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr, iSize);
    printf("The difference is : %d", iRet);

    free(ptr);

    return 0;
}
