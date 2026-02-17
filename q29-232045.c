#include <stdio.h>
#include <cs50.h>
int main()
{
    int a = get_int("A: ");
    int b = get_int("B: ");
    if(a>b)
    printf("A is largest\n");
    else if(b>a)
    printf("B is largest\n");
    else
    printf("Equal\n");
    return 0;
}
