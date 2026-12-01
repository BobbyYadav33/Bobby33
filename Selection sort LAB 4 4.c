#include <stdio.h>
int main()
{
    int arr[100], n, i, j;
    int maxIndex, temp;
	printf("Enter array size: ");
    scanf("%d", &n);
	printf("Enter array elements: ");
	for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        maxIndex = i;
		for (j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[maxIndex])
            {
                maxIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[maxIndex];
        arr[maxIndex] = temp;
    }
	printf("Sorted array: ");
	for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
	return 0;
}

