#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

bool is_flag(const char *arg);
bool is_keyword(const char *arg);
bool is_number(const char *arg);

void parse_arguments(int argc, char *argv[]);