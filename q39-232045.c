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

    float avg=sum/5.0;
    printf("Average = %.2f\n",avg);
}
