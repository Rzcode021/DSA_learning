#include<stdio.h>

int main(){

    int a = 10;
    int *b = &a;
    printf("%d\n", sizeof(b));

if (sizeof(int *) == sizeof(char *))
{

    printf("%d", sizeof(int *));
    
}
}

