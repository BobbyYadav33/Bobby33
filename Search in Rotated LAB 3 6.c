#include <stdio.h>
int searchRotated(int a[], int low, int high, int key)
{
    int mid;
	if (low > high)
    {
	  return -1;
    }
	mid = (low + high) / 2;
	if (a[mid] == key)
    {
	  return mid;
    }
    if (a[low] <= a[mid])
    {
	  if (key >= a[low] && key < a[mid])
        {
		  return searchRotated(a, low, mid - 1, key);
        }
        else
        {
		  return searchRotated(a, mid + 1, high, key);
        }
    }
    else
    {
	  if (key > a[mid] && key <= a[high])
        {
		  return searchRotated(a, mid + 1, high, key);
        }
        else
        {
		  return searchRotated(a, low, mid - 1, key);
        }
    }
}
int main()
{
    int a[100], n, key, i, result;
	printf("Enter array size: ");
    scanf("%d", &n);
	printf("Enter rotated sorted array: ");
	for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
	printf("Enter key: ");
    scanf("%d", &key);
	result = searchRotated(a, 0, n - 1, key);
	if (result == -1)
    {
	  printf("Not found");
    }
    else
    {
	  printf("Found at index %d", result);
    }
	return 0;
}

