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