#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer , integer 
//  Description     : Getting number from user and checking frequency of that number
//  Date            : 02/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if( Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0, iValue = 0, iRet = 0;

    printf("enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter element you want to search : \n");
    scanf("%d",&iValue);

    iRet = Frequency(ptr, iSize , iValue);

    printf("Frequency of %d is %d",iValue,iRet);

    free(ptr);

    return 0;
}