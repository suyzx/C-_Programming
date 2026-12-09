#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Input         : Integer
// Output        : Integer
// Descryption   : maximum
// Date          : 8/12/2026
// Author        : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Diffrence(int Arr[],int iLength)
{
    int iCnt  = 0;
    int iMax = 0;
    int iSmall = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iSmall)
        {
            iSmall = Arr[iCnt];
        }
    }
    return iMax - iSmall;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iSize  = 0 ,iRet = 0;
    int iCnt  = 0;

    printf("Enter Number of Elements You Want : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the Memory");
        return EXIT_FAILURE;
    }

    printf("Enter Elments:\n");
    for(iCnt  = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Diffrence(ptr,iSize);
    printf("Diffrence is : %d\n",iRet);

    return EXIT_SUCCESS;
}