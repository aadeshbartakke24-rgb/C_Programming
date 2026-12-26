///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept number of rows
//                 and columns from user and display dollar ($)
//                 on diagonal positions, hash (#) below diagonal
//                 positions and stars (*) above diagonal positions.
// Input         : Number of Rows (iRow) and Number of Columns (iCol)
// Output        : Display $, # and * in their respective positions.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void pattern(int irow , int col)
{
    int i = 0 , j = 0 , icnt = 0;

    for(i = 0; i<= irow; i++)
    {
        for(j = 0; j<=col; j++)
        {
            if(i == j )
            {
                printf("$\t");
            }
            else if(i > j)
            {
                printf("#\t");
            }
            else
            {
                printf("*\t");
            }
        }
        printf("\n");
    }
}
int main()
{

    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows columns :\n");
    scanf("%d %d",&iValue1,&iValue2);

    pattern(iValue1 , iValue2);

    return EXIT_SUCCESS;
}