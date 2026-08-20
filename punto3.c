#include <stdio.h>
#include <string.h>

int main()
{
    char s[100] = "";
    char cadena[100];

    while (1)
    {
        gets(cadena);

        if (strcmp(cadena, "") == 0)
        {
            break;
        }

        strcat(s, cadena);
    }

    printf("%s\n", s);

    return 0;
}
