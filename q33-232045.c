#include <stdio.h>
#include <cs50.h>
int main()
{
    float t=get_float("Temp: ");

    if(t<20)
    printf("Cold\n");
    else if(t<=30)
    printf("Warm\n");
    else printf("Hot\n");
    return 0;
}
