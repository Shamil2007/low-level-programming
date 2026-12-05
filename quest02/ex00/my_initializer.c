#include <stdio.h>


void my_initializer(int* param_1)
{
    *param_1 = 3;
}

int main(){
    int x = 5;
    int *ptr = &x;

    my_initializer(ptr);
    printf("%d\n", *ptr);

    return 0;
}