#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Input           : Integer , integer 
//  Description     : even - odd number
//  Date            : 01/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int eSum = 0;
    int oSum = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            eSum = eSum + Arr[iCnt];
        }
        else
        {
            oSum = oSum + Arr[iCnt];
        }
    }

    return (eSum - oSum);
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

    printf("Enter number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to Allocate Memory \n");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr, iSize);

    printf(" difference is : %d", iRet);

    free(ptr);


    return 0;
}