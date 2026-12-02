#include <stdio.h>

int main()
{
    int n, j, i;
    printf("Enter size of matrix: ");
    scanf("%d", &n);

    int twoD[n][n], trans[n][n];

    printf("Enter %d elements:\n", n * n);
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &twoD[i][j]);
        }
    }

    // Transpose Logic: Row becomes Column
    // trans[j][i] = twoD[i][j]
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            trans[j][i] = twoD[i][j];
        }
    }

    printf("\n==============\n");
    printf("Original Matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", twoD[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}