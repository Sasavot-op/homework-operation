 #include "operation.h"

bool is_flag(const char *arg) 
{
    return (arg[0] == '-' && arg[1] != '-' && arg[1] != '\0');
}

bool is_keyword(const char *arg) 
{
    return (arg[0] == '-' && arg[1] == '-' && arg[2] != '\0');
}

bool is_number(const char *arg) 
{
    char *endptr;
    if (arg == NULL || *arg == '\0') return false;
    strtod(arg, &endptr);
    return (*endptr == '\0');
}

void parse_arguments(int argc, char *argv[]) 
{
    printf("Flags:\n");
    for (int i = 1; i < argc; i++) 
    {
        if (is_flag(argv[i])) 
        {
            printf("  %s\n", argv[i]);
        }
    }

    printf("Keywords:\n");
    for (int i = 1; i < argc; i++) 
    {
        if (is_keyword(argv[i])) 
        {
            printf("  %s\n", argv[i]);
        }
    }

    printf("Numbers:\n");
    for (int i = 1; i < argc; i++) 
    {
        if (is_number(argv[i])) 
        {
            printf("  %s\n", argv[i]);
        }
    }

    printf("Strings:\n");
    for (int i = 1; i < argc; i++) 
    {
        if (!is_flag(argv[i]) && !is_keyword(argv[i]) && !is_number(argv[i])) 
        {
            printf("  %s\n", argv[i]);
        }
    }
}