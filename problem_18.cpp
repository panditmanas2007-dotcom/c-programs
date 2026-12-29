#include<stdio.h>

int main() {
    int rows, cols;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");    
    scanf("%d", &cols);

    int mat[rows][cols], mat2[rows][cols], sum[rows][cols];

    // input elements for the first matrix

    for(int i=0 ; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            printf("Enter elements for first matrix at position (%d, %d): ", rows, cols);
            scanf("%d", &mat[i][j]);

        }
    }

    // input elements for the second matrix

    for(int i=0 ; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            printf("Enter elements for second matrix at position (%d, %d): ", rows, cols);
            scanf("%d", &mat2[i][j]);
        }
    }

    // addition of two matrices

    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            sum[i][j] = mat[i][j] + mat2[i][j];

        }
    }

    // output the resulting matrix


    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}