
#include <stdio.h>

#define MaxSize 100

int input_array(int a[])
{
    /// Input several numbers to an array
    /// @param a: the target array
    /// @return the count of inputted numbers

    int n = 0;

    printf("Input the count of numbers (1~%d): ", MaxSize);
    if (scanf("%d", &n) != 1 || n < 0)
    {
        return 0;
    }
    if (n > MaxSize)
    {
        n = MaxSize;
    }

    printf("Input %d numbers: ", n);
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            return i;
        }
    }
    return n;
}

void print_array(int a[], int n)
{
    /// Print the array
    /// @param a: the target array
    /// @param n: the length of the target array

    for (int i = 0; i < n; i++)
    {
        printf("%5d", a[i]);
    }
    printf("\n");
}

int insert(int a[], int n, int index, int x)
{
    /// Insert a value to the target array at the given index.
    /// @param a: the target array
    /// @param n: the length of the target array
    /// @param index: the position to insert (0 ~ n)
    /// @param x: the value to insert
    /// @return the new length of the array

    if (n >= MaxSize || index < 0 || index > n)
    {
        printf("Insert failed: invalid index or array is full.\n");
        return n;
    }

    for (int i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }
    a[index] = x;
    return n + 1;
}

int remove1(int a[], int n, int index)
{
    /// Remove the element at the given index.
    /// @param a: the target array
    /// @param n: the length of the target array
    /// @param index: the position to remove (0 ~ n-1)
    /// @return the new length of the array

    if (index < 0 || index >= n)
    {
        printf("Delete failed: invalid index.\n");
        return n;
    }

    for (int i = index; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    return n - 1;
}

void update(int a[], int n, int index, int x)
{
    /// Update the element at the given index.
    /// @param a: the target array
    /// @param n: the length of the target array
    /// @param index: the position to update (0 ~ n-1)
    /// @param x: the new value

    if (index < 0 || index >= n)
    {
        printf("Update failed: invalid index.\n");
        return;
    }
    a[index] = x;
}

int select_option(int a[], int n, int option)
{
    /// Select an option in the menu
    /// @param a: the target array
    /// @param n: the length of the target array
    /// @param option: which option in the menu?
    /// @return the new length of the array

    int index, x;

    switch (option)
    {
    case 1:
        printf("Input index and value: ");
        if (scanf("%d%d", &index, &x) == 2)
        {
            n = insert(a, n, index, x);
        }
        break;
    case 2:
        printf("Input index: ");
        if (scanf("%d", &index) == 1)
        {
            n = remove1(a, n, index);
        }
        break;
    case 3:
        printf("Input index: ");
        if (scanf("%d", &index) == 1)
        {
            if (index >= 0 && index < n)
            {
                printf("a[%d] = %d\n", index, a[index]);
            }
            else
            {
                printf("Query failed: invalid index.\n");
            }
        }
        break;
    case 4:
        printf("Input index and new value: ");
        if (scanf("%d%d", &index, &x) == 2)
        {
            update(a, n, index, x);
        }
        break;
    }

    print_array(a, n);
    return n;
}

int main()
{
    int a[MaxSize] = {0, 1, 2, 3, 4, 5, 6, 7, 8};
    int n = 9;
    int op = 1;

    do
    {
        printf("[1] Insert \n[2] Delete \n[3] Query\n[4] Update\n[Other option] End\n");

        scanf("%d", &op);
        select_option(a, n, op);

    } while (op >= 1 && op <= 4);

    return 0;
}