#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    int mx = 0;
    for (int i = 1; i <= N; i++)
    {
        int num;
        scanf("%d", &num);
        if (num > mx)
        {
            mx = num;
        }
        
    }
    printf("%d\n", mx);
    return 0;
}