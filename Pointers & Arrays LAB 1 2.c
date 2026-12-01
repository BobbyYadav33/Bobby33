#include <stdio.h>
int main()
{
  int a[100], n;
  int *p;
  int max, i;
  printf("Enter number of elements: ");
  scanf("%d", &n);
  p = a;
  printf("Enter array elements:\n");
  for(i = 0; i < n; i++)
    {
      scanf("%d", (p + i));
    }
	printf("Array elements are:\n");
	for(i = 0; i < n; i++)
    {
      printf("%d ", *(p + i));
    }
	max = *p;
	for(i = 1; i < n; i++)
    {
      if(*(p + i) > max)
        {
          max = *(p + i);
        }
    }
	printf("\nLargest = %d", max);
	return 0;
}
