#include <stdio.h>
int main()
{

    int row, col;
    printf("enter the row and col value ");
    scanf("%d %d", &row, &col);
    if (row != col)
    {
        printf("Matrix is not square\n");
        return 0;
    }
    int a[row][col];
    printf("Enter the elements of the matrix :");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("The array matrix is : \n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    int sumDiagonal = 0;
    for (int i = 0; i < row; i++)
    {
        sumDiagonal += a[i][i];
    }
    printf("\n Sum of Left Diagonal is : %d", sumDiagonal);

    int rightDiagonal = 0;
    int j = col - 1;
    for (int i = 0; i < row; i++)
    {
        rightDiagonal += a[i][j];
        j--;
    }
    printf("\n Sum of Right Diagonal is : %d", rightDiagonal);
    int transpose[row][col];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            transpose[j][i] = a[i][j];
        }
    }
    printf("The transpose matrix is : \n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    printf("The center element of the matrix is :");
    int i;
    i = (row-1)/2; //formula to find centre element of matrix

printf("%d", a[i][i]);
}