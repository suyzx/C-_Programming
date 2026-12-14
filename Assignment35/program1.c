#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : WhiteSpace
//  Input           : Character 
//  Description     : Display WhiteSpace
//  Date            : 13/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;

        WhiteSpace(str);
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
    char Arr[20];
    int iRet = 0;

    printf("Enter a String : \n");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteSpace(Arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}