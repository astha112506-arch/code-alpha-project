#include <stdio.h>
void addMatrix(int a[10][10], int b[10][10], int r, int c)
{
    int i, j;
    printf("\nAddition Matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n ");
    }
}

void transpose(int a[10][10], int r, int c)
{
    int i, j;

    printf("\n Transpose Matrix:\n");

    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n ");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    addMatrix(a, b, r, c);
    transpose(a, r, c);

    return 0;
}
