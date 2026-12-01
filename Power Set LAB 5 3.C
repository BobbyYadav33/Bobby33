#include <stdio.h>
int count = 0;
void powerSet(int arr[], int n, int index,int subset[], int size)
{
  if (index == n)
    {
      printf("{ ");
	  for (int i = 0; i < size; i++)
        {
          printf("%d ", subset[i]);
        }
		printf("}\n");
        count++;
        return;
    }
    powerSet(arr, n, index + 1, subset, size);
    subset[size] = arr[index];
	powerSet(arr, n, index + 1, subset, size + 1);
}
int main()
{
  int n, arr[100], subset[100];
  printf("Enter number of elements: ");
  scanf("%d", &n);
  printf("Enter elements: ");
  for (int i = 0; i < n; i++)
    {
       scanf("%d", &arr[i]);
    }
	powerSet(arr, n, 0, subset, 0);
	printf("Count = %d\n", count);
	return 0;
}

