#include "operation.h"

int is_number(char *str) 
{
    for (int i = 0; str[i] != '\0'; i++) 
    {
        if (!isdigit(str[i])) 
        {
            return 0;
        }
    }
    return 1;
}

void operation(int argc, char *argv[]) 
{
    int total = 0, flags = 0, keywords = 0, numbers = 0, strings = 0;

    for (int i = 1; i < argc; i++) 
    {
        total++;

        if (argv[i][0] == '-' && argv[i][1] == '-') 
        { 
            keywords++;
        } 
        else if (argv[i][0] == '-') 
        { 
            flags++;
        } 
        else if (is_number(argv[i])) 
        { 
            numbers++;
        } 
        else 
        { 
            strings++;
        }
    }

    printf("Total: %d, Flags: %d, Keywords: %d, Numbers: %d, Strings: %d\n", total, flags, keywords, numbers, strings);
}