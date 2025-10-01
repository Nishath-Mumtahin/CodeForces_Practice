#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
       scanf("%d",&a[i]); 
    }
    int found = 1;
    for (int i = 0; i < n/2; i++)
    {
       if (a[i]!=a[n-1-i])
       {
        found = 0;
        break;
       } 
    }
    if (found == 0)
    {
        printf("NO");
    }
    else
    {
        printf("YES");
    }
    return 0;
}