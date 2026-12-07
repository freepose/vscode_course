
#include <stdio.h>

int fact(int n)
{
    /// Calculate the factorial of a number
    /// @param n: the target number
    /// @return the factorial of n

    if (n == 0 || n == 1)
    {
        return 1;
    }
    return n * fact(n - 1);
}

int main()
{
    int n;

    scanf("%d", &n);
    printf("%d! = %d\n", n, fact(n));
    
    return 0;
}