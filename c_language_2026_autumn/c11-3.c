
#include <stdio.h>

int main()
{
    char* colors[5] = {"red", "blue", "yellow", "green", "black"};
    char first_char = 'b';

    scanf("%c", &first_char);
    for (int i = 0; i < 5; i++)
    {       
        // if (colors[i][0] == first_char)
        if (*(*(colors + i) + 0) == first_char)
        {
            printf("%s\n", colors[i]);
        }
    }
    
    return 0;
}