#include <stdio.h>
#include <ctype.h>


int my_isdigit(char param_1)
{
    if (isdigit(param_1)){
        return 1;
    }
    return 0;
}