#include <stdio.h>
int findFloor(int a[], int n, int key)
{
  int low = 0;
  int high = n - 1;
  int ans = -1;
  int mid;
  while (low <= high)
    {
      mid = (low + high) / 2;
	  if (a[mid] <= key)
        {
          ans = a[mid];
          low = mid + 1;
        }
        else
        {
          high = mid - 1;
        }
    }
	return ans;
}
int main()
{
  int a[100], n, key, i, result;
  printf("Enter array size: ");
  scanf("%d", &n);
  printf("Enter sorted array elements: ");
  for (i = 0; i < n; i++)
    {
      scanf("%d", &a[i]);
    }
	printf("Enter key: ");
    scanf("%d", &key);
	result = findFloor(a, n, key);
	if (result == -1)
    {
      printf("Floor = none");
    }
    else
    {
      printf("Floor = %d", result);
    }
	return 0;
}

