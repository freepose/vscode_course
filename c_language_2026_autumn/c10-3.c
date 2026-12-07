
#include <stdio.h>

void decomp(int n, int weight)
{
    /// Decompose a number into digits.
    /// @param n: the target number
    /// @param weight: the weight of the current digit

    if (n > 0)
    {
        decomp(n / weight, weight);
        printf("%d ", n % weight);
    }
}

int main()
{
    int n = 123;
    
    decomp(n, 2);
    printf("\n");
    
    return 0;
}