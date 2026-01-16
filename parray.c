#include<stdio.h>
int parray(int arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d",arr[i]);
    }
}

int main()
{
    int arr[5]={5,4,7,9,2};
     parray(arr,5);
     return 0;
}