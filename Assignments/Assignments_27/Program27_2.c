///////////////////////////////////////////////////////////////
// Function Name : CountSmall
// Description   : A Program is used to accept a string from
//                 user and count the total number of small
//                 characters present in the string.
// Input         : String
// Output        : Display total number of small characters.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Countsmall(char *str)
{
    int icnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            icnt++;
        }
        str++;
    }
    return icnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string :\n");
    scanf("%[^'\n']s",arr);

    iRet = Countsmall(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}