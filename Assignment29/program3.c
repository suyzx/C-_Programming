#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Check
//  Input           : Integer , integer 
//  Description     : Checking 11 is persent or not
//  Date            : 02/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

typedef int BOOL;

BOOL Check (int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        }
    }
    return FALSE;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0 , iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Check(ptr, iSize);
    if(iRet == TRUE)
    {
        printf("11 is Present");
    }
    else
    {
        printf("11 is NOT Present");
    }


    free(ptr);

    return 0;
}