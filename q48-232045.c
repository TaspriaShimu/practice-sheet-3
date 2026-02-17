#include <stdio.h>
#include <cs50.h>

void check(int n);

int main()
{
    int num=get_int("Number: ");
    check(num);
    return 0;
}

void check(int n)
{
    if(n%2==0)
        printf("Even\n");
    else
        printf("Odd\n");
}
