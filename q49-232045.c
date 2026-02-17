#include <stdio.h>
#include <cs50.h>

int max(int a,int b);

int main(void)
{
    int x=get_int("First: ");
    int y=get_int("Second: ");

    printf("Max = %d\n", max(x,y));
    return 0;
}

int max(int a,int b)
{
    if(a>b)
        return a;
    else
        return b;
}
