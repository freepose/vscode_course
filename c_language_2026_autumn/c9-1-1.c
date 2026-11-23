
#pragma pack(1)

#include <stdio.h>

typedef struct _test_struct
{
    short a;
    short b;
    char c[3];
} TStruct;

int main()
{
    printf("size of int is %d\n", sizeof(int));
    printf("size of short is %d\n", sizeof(short));
    printf("size of char is %d\n", sizeof(char));
    printf("size of TStruct is %d\n", sizeof(TStruct));
    return 0;
}