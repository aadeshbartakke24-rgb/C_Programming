///////////////////////////////////////////////////////////////
// Function Name : Reverse
// Description   : A Program is used to accept a string from
//                 user and display the string in reverse order.
// Input         : String
// Output        : Display reversed string.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Reverse(char *str)
{
    int len = 0;
    
    while(str[len] != '\0')
    {
        len++;
    }

    for(int i = len - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }
    
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    Reverse(arr);

    return EXIT_SUCCESS;
}