#include <stdio.h>
#include <string.h>
int main() 
{
    char a[100];
    char b[100];
    scanf("%s %s", a, b);
    
    int length1 = strlen(a);
    int length2 = strlen(b);
    printf("%d %d\n", length1, length2);

    char c[200];
    for (int i = 0; i < length1; i++)
    {
        c[i] = a[i];
    }
    for (int i = 0; i < length2; i++)
    {
        c[i+length1] = b[i];
    }
        c[length1 + length2] = '\0';
        printf("%s\n", c);
    
    char temp = a[0];
    a[0] = b[0];
    b[0] = temp;
    printf("%s %s\n", a, b);

    return 0;
}