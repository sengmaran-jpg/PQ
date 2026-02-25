#include <cs50.h>
#include <stdio.h>

int main(void)
{
int arr[5];
int positive_count=0;
int negative_count=0;
for(int i=0;i<5;i++)
{
 arr[i]=get_int("Enter %d: ",i+1);
}
for(int i=0;i<5;i++)
{
    if(arr[i]>0)
     {
      positive_count++;
     }
    else
     {
      negative_count++;
     }
 }
printf("total positive numbers are %i\n",positive_count);
printf("total negative numbers are %i\n",negative_count);

return 0;
}
