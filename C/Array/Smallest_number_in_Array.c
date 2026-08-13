#include <stdio.h>

int main()
{
    int arr[5] = {12, 7, 20, 3, 15};

    int min = arr[0];

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("Smallest = %d", min);

    return 0;
}
