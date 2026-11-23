
#include <stdio.h>
#include <inttypes.h>

#define N 5

int main()
{
    double a[2], *p, *q;

    p = &a[0];
    q = &a[1]; // q = p + 1

    printf("%d\n", q - p);
    // printf("%d\n", (int)q - (int)p);

    ptrdiff_t diff1 = q - p;
    printf("%td\n", diff1);

    uintptr_t diff2 = (uintptr_t)q - (uintptr_t)p;
    printf("%" PRIuPTR "\n", diff2); // 通常输出 8

    printf("%p\n%p\n", p, q);

    return 0;
}