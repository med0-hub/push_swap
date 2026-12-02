#include "operations/push_swap.h"

void swap(int *arr,int v)
{
int i = 1;
int j ;
int a;
int swap;
int arr2[v];

arr2[0] = arr[0];
while(i < v)
{
    j = 0;
    swap = arr[i];
    while(j < i && arr2[j] < swap)
        j++;
        a = i;
        while(a > j)
        {
            arr2[a] = arr2[a-1];
            a--;
        }
        arr2[j] = swap;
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