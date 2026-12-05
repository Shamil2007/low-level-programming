#include <stdio.h>


void my_swap(int* param_1, int* param_2)
{
    int temp = *param_1;
    *param_1 = *param_2;
    *param_2 = temp;
}

int main(){
    int x = 5;
    int y = 12;

    my_swap(&x, &y);
    printf("x = %d\ny = %d\n", x, y);
}