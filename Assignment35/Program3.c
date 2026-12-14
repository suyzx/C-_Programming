#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
//  Function Name   : Small
//  Input           : Character 
//  Description     : Count small characters
//  Date            : 13/12/2026
//  Author          : Suyash Babasaheb Zaware
//
///////////////////////////////////////////////////////////////////

int Small(char str[])
{
    int iCount = 0;

    while(* str != '\0')
    {
        if((*str >= 'a') && (*str <='z'))
        {
            iCount++;
        }
        str++;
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
    char *ptr = NULL;
    int iSize = 0, i = 0;
    int iRet = 0;

    printf("Enter the size of String : \n");
    scanf("%d",&iSize);

    ptr = (char*)malloc(iSize * sizeof(char));


    printf("Enter String : \n");

    getchar();
    for(i = 0; i < iSize -1 ; i++)
    {
        scanf("%c",&ptr[i]);
        if(ptr[i] == '\n')
        {
            break;
        }
    } 

    ptr[i] = '\0';


    iRet = Small(ptr);
    printf("Number of Small Characters are : %d",iRet);

    free(ptr);
    
    return 0;
}