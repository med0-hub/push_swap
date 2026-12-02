#include "operations/push_swap.h"

void swap(int *arr,int v)
{
int i=0;
int j;
int swap;
while(i < v - 1)
{
j = 0;
while(j < v - i - 1)
{
    if(j + 1 < v && arr[j] > arr[j + 1])
    {
        swap=arr[j];
        arr[j] = arr[j+1];
        arr[j+1] = swap;
    }
    j++;
}
i++;
}

}
int	main(void)
{
    int i = 0;
    int array[]={2,1,3,5};
    swap(array,4);
    while(i<4)
    {
        printf("%d",array[i++]);
    }
}