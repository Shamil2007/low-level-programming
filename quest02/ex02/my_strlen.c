#include <stdio.h>


int my_strlen(char* param_1)
{
    int count = 0;
    for (int i = 0; param_1[i] != '\0'; i++){
        count++;
    }
    return count;
}

int main(){
    char *my_sentence = "Hello World!";
    int length = my_strlen(my_sentence);
    printf("%s's length is %d", my_sentence, length);
}