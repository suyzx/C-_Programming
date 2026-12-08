#include<stdio.h>
#include<stdlib.h>
#define TRUE 0
#define FALSE 1

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Check
//  Input           : Integer , integer , integer 
//  Description     : Getting number from user and checking that number is present or not
//  Date            : 03/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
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
    int iSize = 0, iCnt = 0, iValue = 0;
    BOOL bRet = FALSE;


    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory : \n");
        return 0;
    }

    printf("Enter elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the number you want to search : \n ");
    scanf("%d",&iValue);

    bRet = Check(ptr , iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present \n");
    }
    else
    {
        printf("Number is not present \n");
    }

    free(ptr);


    return 0;
}