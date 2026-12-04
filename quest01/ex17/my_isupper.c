#include <stdio.h>
#include <ctype.h>


int my_isupper(char param_1)
{
    if (isupper(param_1)){
        return 1;
    }
    
    return 0;
}