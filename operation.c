#include "operation.h"

void operation(int argc, char *argv[])
{
    for (int i = 1; i < argc; i++) 
    {
        printf("Argument %d: %s\n", i, argv[i]);
    }
}