#include <cs50.h>
#include <stdio.h>

int main(void)
{
 int arr[5];
 int smallest=arr[0];
 for(int i=0;i<5;i++)
 {
    arr[i]=get_int("Enter %d: ",i+1);
 }
 for(int i=0;i<5;i++)
 {
    if(arr[i]<smallest)
    {
        smallest=arr[i];
    }
 }
 printf("%i is the smallest one",smallest);
return 0;

}
