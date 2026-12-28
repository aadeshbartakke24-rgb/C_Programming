///////////////////////////////////////////////////////////////
// Function Name : CountCapital
// Description   : A Program is used to accept a string from
//                 user and count the total number of capital
//                 characters present in the string.
// Input         : String
// Output        : Display total number of capital characters.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Countcapital(char *str)
{
    int icnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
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

    iRet = Countcapital(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}