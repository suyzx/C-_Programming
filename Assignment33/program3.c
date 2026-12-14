#include<stdio.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer 
//  Description     : Display Pattern
//  Date            : 07/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    iCnt = iNo;

    if(iCnt >= 1)
    {
        printf("%d\n",iCnt);
        
        iCnt--;
        iNo = iCnt;
        Display(iNo);
        
    }

}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
/////////////////////////////////////////////////////////////////// 

int main()
{
    int iValue = 0;

    printf("Enter an number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}





// #include<stdio.h>

// void Display(int iNo)
// {

//     static int iCnt = 1;

//     iCnt = iNo;

//     if(iCnt >= 1)
//     {
//         printf("%d\n",iCnt);
        
//         iCnt--;
//         iNo = iCnt;
//         Display(iNo);
        
//     }

// }

// int main()
// {
//     int iValue = 0;

//     printf("Enter an number : \n");
//     scanf("%d",&iValue);

//     Display(iValue);

//     return 0;
// }
