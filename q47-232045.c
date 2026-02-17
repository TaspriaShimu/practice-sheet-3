#include <stdio.h>
#include <cs50.h>

int add(int a,int b);

int main(void)
{
    int x=get_int("A: ");
    int y=get_int("B: ");

    printf("Sum = %d\n", add(x,y));
    return 0;
}

int add(int a,int b)
{
    return a+b;
}
