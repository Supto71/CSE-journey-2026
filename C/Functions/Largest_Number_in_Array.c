#include <stdio.h>

int largest(int arr[], int size)
{
    int max=arr[0];
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max= arr[i];
        }
    }
   return max;         // Your logic here
}

int main()
{
    int n;

    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int result = largest(arr, n);

    printf("Largest = %d", result);

    return 0;
}
