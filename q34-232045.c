#include <stdio.h>
#include <cs50.h>
int main()
{
    int age=get_int("Age: ");
    int citizen=get_int("Citizen (1=yes 0=no): ");

    if(age>=18)
    {
        if(citizen==1)
            printf("Eligible to Vote\n");
        else
            printf("Not Eligible (Not Citizen)\n");
    }
    else
        printf("Not Eligible (Under Age)\n");
}
