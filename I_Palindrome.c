#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    scanf("%s", &a);;
    int found = 1;
    int len = strlen(a);
    for (int i = 0; i < len/2; i++)
    {
       if (a[i] != a[len-1-i])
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