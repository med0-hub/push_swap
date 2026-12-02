/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaait-sa <yaait-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:24:10 by username          #+#    #+#             */
/*   Updated: 2026/11/29 21:27:11 by yaait-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"
void swap(int *arr,int v)
{
int i = 0;
int j;
int a;
if(!arr)
    return;
while(i < v)
{
j = i + 1;
while(j < v)
{
    if(arr[i] > arr[j])
    {
        a = arr[i];
        arr[i]=arr[j];
        arr[j] = a;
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
