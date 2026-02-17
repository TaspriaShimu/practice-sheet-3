#include <stdio.h>
#include <cs50.h>
int main()
{
    int y=get_int("Year: ");

    if(y<=0)
    printf("Invalid Year\n");
    else if(y%400==0)
    printf("Leap Year\n");
    else if(y%100==0)
    printf("Not Leap Year\n");
    else if(y%4==0)
    printf("Leap Year\n");
    else
    printf("Not Leap Year\n");
}
