#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);
    int first = num / 10;
    int second = num % 10;
    if (num >= 10 && num <= 99)
            {
                if (second % first == 0 || first % second == 0)
                {
                    printf("YES\n");
                }
                else
                {
                printf("NO\n");
                }
            }
            else
            {
                printf("NO\n");
            }
             return 0;
    }
   
