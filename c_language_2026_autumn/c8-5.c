
// bubble sort

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define N 100

void swap(int *p1, int *p2)
{
    int t = *p1;
    *p1 = *p2;
    *p2 = t;
}

void random_init_array(int a[], int n)
{
    srand(time(NULL));

    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 100 + 1;
    }
}

void print_array(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    printf("\n");
}

void select_sort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int j_mark = i;
        for (int j = i + 1; j < n; j++)
        {
            if (a[j_mark] > a[j])
            {
                j_mark = j;
            }
        }
        // swap a[j_mark] with a[i]
        int t = a[j_mark];
        a[j_mark] = a[i];
        a[i] = t;
    }
}

void bubble_sort(int *a, int n)
{
    for (int i = 1; i < n - 1; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                swap(&a[j], &a[j + 1]);
            }
        }
    }
}

int binary_search(int a[], int n, int x)
{
    int low = 0, hight = n - 1;

    while (low <= hight)
    {
        int mid = (low + hight) / 2;
        if (a[mid] < x)
        {
            low = mid + 1;
        }
        else if (a[mid] == x)
        {
            return mid;
        }
        else
        {
            hight = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int a[N] = {13, 58, 17, 42, 46};
    int x = 79;
    int n = 5;
    int* p = a + 10;

    random_init_array(p, n);
    print_array(p, n);
    // select_sort(p, N);
    bubble_sort(p, n);
    print_array(p, n);

    // int i = binary_search(a, N, x);

    // if (i > 0)
    // {
    //     printf("a[%d] = %d\n", i, a[i]);
    // }
    // else
    // {
    //     printf("Not found!\n");
    // }

    return 0;
}