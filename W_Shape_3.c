#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    for (int r = 1; r <= n; r++)
    {
        for (int space = 1; space <= n-r; space++)
        {
            printf(" ");
        }
        for (int star = 1; star <= 2*r-1; star++)
        {
            printf("*");
        }
        printf("\n");
    }

    for (int r = n; r >= 1; r--)
    {
        for (int space = 1; space <= n-r; space++)
        {
            printf(" ");
        }
        for (int star = 1; star <= 2*r-1; star++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}