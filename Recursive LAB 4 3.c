#include <stdio.h>
int binarySearch(int arr[], int low, int high, int key)
{
  if (low > high)
    {
      return -1;
    }
	int mid = (low + high) / 2;
	if (arr[mid] == key)
    {
	  return mid;
    }
	 else if (key < arr[mid])
    {
      return binarySearch(arr, low, mid - 1, key);
    }
	 else
    {
      return binarySearch(arr, mid + 1, high, key);
    }
}
int main()
{
  int arr[100];
  int n, key, i, result;
  printf("Enter array size: ");
  scanf("%d", &n);
  printf("Enter sorted array elements: ");
  for (i = 0; i < n; i++)
    {
      scanf("%d", &arr[i]);
    }
   printf("Enter key: ");
   scanf("%d", &key);
   result = binarySearch(arr, 0, n - 1, key);
   if (result == -1)
    {
      printf("Element not found");
    }
    else
    {
      printf("Found at index %d", result);
    }
	return 0;
}

