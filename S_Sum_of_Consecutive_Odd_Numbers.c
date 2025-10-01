#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
    {
        int x, y;
        scanf("%d %d", &x, &y);
        int small = (x<y) ? x : y; 
        int big = (x>y) ? x : y; 

        int sum = 0;
        for (int j = small+1; j < big; j++)
        {
            if (j % 2 != 0)
            {
                sum += j;
            }
            
        }
        printf("%d\n", sum);
    }
    
    return 0;
}