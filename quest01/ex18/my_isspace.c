#include <stdio.h>
#include <ctype.h>


int my_isspace(char param_1)
{
    if (isspace(param_1)){
        return 1;
    } 
    
    return 0;
}