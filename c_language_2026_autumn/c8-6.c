
#include <stdio.h>

#define N 5

int main()
{
    int a[N + 2] = {1, 2, 3, 4, 5, 6, 7};
    int *p = a + 1;

    int t = p - a;

    for (int i = 0; i < N; i++)
    {
        // 用p直接当作数组名
        // scanf("%d", p + i);
        // printf("a[%d] = %d\n", i, p[i]);
        printf("a[%d] = %d\n", i, *(&(*(p + i))));
    }

    return 0;
}