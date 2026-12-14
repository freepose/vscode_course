
#include <stdio.h>

char *match(char *s, char ch)
{
    for (char *p = s; *p != '\0'; p++)
    {
        if (*p == ch)
        {  
            return p;
        }
    }
    return NULL;
}

int main()
{
    char *s = "program";
    char ch = 'r';
    char *p = NULL;

    if ((p = match(s, ch)) != NULL)
    {
        printf("%s\n", p);
    }

    return 0;
}