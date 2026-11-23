

/*
 * malloc() 和 calloc()
 */

#include <stdio.h>
#include <stdlib.h>

#define N 1024 * 1024 * 1024

int main()
{   
    long long *a = (long long*)malloc(sizeof(long) * N);

    long long step = N / 10;
    for (long long i = 0; i < N; i += step)
    {
        printf("a[%d] = %d\n", i, a[i]);
    }

    free(a);

    return 0;
}