#include <stdio.h>
#include <cs50.h>
int main()
{
    int n = get_int("Enter number: ");
    if(n>=1 && n<=100)
    printf("In Range\n");
    else
    printf("Out of Range\n");
    return 0;
}
