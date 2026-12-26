///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept number of rows
//                 and columns from user and display stars (*)
//                 at boundary positions and diagonal positions
//                 to form a hollow X pattern.
// Input         : Number of Rows (iRow) and Number of Columns (iCol)
// Output        : Display stars (*) at boundary and diagonal positions.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void pattern(int irow , int col)
{
    int i = 0 , j = 0 , icnt = 0;

    for(i = 1; i<= irow; i++)
    {

        for(j = 1; j<=col; j++)
        {
            
           if(i + j == irow + 1 || i == 1 || j == 1 || i ==  irow || j == col)
            {
                printf("*\t");
               
            }
            else
            {
                printf("\t");
            }

            
        }
        printf("\n\n");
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