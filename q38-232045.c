#include <stdio.h>
#include <cs50.h>
int main()
{
    int arr[5],sum=0;

    for(int i=0;i<5;i++)
    {
        arr[i]=get_int("Enter: ");
        sum+=arr[i];
    }

    printf("Sum = %d\n",sum);
}
