
///////////////////////////////////////////////////////////////
// Function Name : DisplayASCII
// Description   : A Program is used to display the ASCII table
//                 containing symbol, decimal, hexadecimal and
//                 octal representation of every member from
//                 0 to 255.
// Input         : No Input
// Output        : Display ASCII values in decimal, hexadecimal
//                 and octal format along with their symbols.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void DisplayAscii()
{
    int icnt = 0;

    printf("ASCII Table :\n");

    for(icnt = 0; icnt <= 255; icnt++)
    {
        printf("%d\t%o\t%x\t%c\n",icnt,icnt,icnt,icnt);
    }
    printf("\n");
}

int main()
{
    DisplayAscii();

    return EXIT_SUCCESS;
}