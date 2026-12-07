#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer , integer 
//  Description     : Checking frequency of 11
//  Date            : 02/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] == 11)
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
    int *ptr =NULL;
    int iSize = 0 , iCnt = 0 , iRet = 0;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);
    
    ptr = (int*)malloc(iSize * sizeof(int));

    printf("Enter Numbers : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr, iSize);
    printf("frequency of 11 is : %d\n",iRet);

    free(ptr);


    return 0;
}