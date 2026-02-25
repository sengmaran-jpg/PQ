#include <cs50.h>
#include <stdio.h>
float average(float length, int num[])
{
    float sum=0;
    for (int i=0;i<length;i++)
    {
        sum+=num[i];
    }
    return sum/length;
}
int main(void)
{
    const int N=5;
    int number[N];
    for (int i=0;i<N;i++)
    {
        number[i]=get_int("Number: ");
    }
    printf("average: %f\n",average(N,number));

}
