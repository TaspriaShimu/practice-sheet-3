#include <stdio.h>
#include <cs50.h>
int main()
{
    int a=get_int("A: ");
    int b=get_int("B: ");
    int c=get_int("C: ");

    if(a==b && b==c)
    printf("All equal\n");
    else if(a>=b && a>=c)
    printf("A is largest\n");
    else if(b>=a && b>=c)
     printf("B is largest\n");
    else printf("C is largest\n");
    return 0;
}
