#include <stdio.h>
#include <cs50.h>
int main()
{
    int arr[5];

    for(int i=0;i<5;i++)
        arr[i]=get_int("Enter value: ");

    printf("You Entered: ");
    for(int i=0;i<5;i++)
        printf("%d ",arr[i]);
}
