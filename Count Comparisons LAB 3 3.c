#include <stdio.h>
int main()
{
    int a[100], n, key, i;
    int linearCount = 0;
    int binaryCount = 0;
    int low, high, mid;
    int found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);
	printf("Enter sorted array: ");
	for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
	printf("Enter key: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
    {
        linearCount++;
		if (a[i] == key)
        {
          break;
        }
    }
    low = 0;
    high = n - 1;
	while (low <= high)
    {
      mid = (low + high) / 2;
      binaryCount++;
	  if (a[mid] == key)
        {
          found = 1;
          break;
        }
        else if (key < a[mid])
        {
          high = mid - 1;
        }
        else
        {
          low = mid + 1;
        }
    }
	printf("Linear = %d\n", linearCount);
    printf("Binary = %d", binaryCount);
	return 0;
}

