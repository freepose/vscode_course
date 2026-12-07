
#include <stdio.h>

int main()
{
    int n = 123;
    int *p = &n;
    int **pp = &p;

    printf("p = %p, n = %d\n", p, n);
    printf("pp = %p, p = %p, n = %d\n", pp, p, n);
    
    // Use pp to access n
    **pp = 456;
    printf("p = %p, n = %d\n", p, n);
    printf("pp = %p, p = %p, n = %d\n", pp, p, n);
    
    return 0;
}