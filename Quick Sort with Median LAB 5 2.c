#include <stdio.h>
int comparisons = 0;
void swap(int *a, int *b)
{
  int temp = *a;
  *a = *b;
  *b = temp;
}
void medianOfThree(int a[], int lo, int hi)
{
  intmid = lo + (hi - lo) / 2;
  if (a[lo] > a[mid])
long long merge(int arr[], int temp[],int left, int mid, int right)
{
  int i = left;
  int j = mid + 1;
  int k = left;
  long long invCount = 0;
  while (i <= mid && j <= right)
    {
      if (arr[i] <= arr[j])
        {
          temp[k++] = arr[i++];
        }
        else
        {
          temp[k++] = arr[j++];
            invCount += (mid - i + 1);
        }
    }
	while (i <= mid)
      temp[k++] = arr[i++];
	while (j <= right)
      temp[k++] = arr[j++];
	for (i = left; i <= right; i++)
      arr[i] = temp[i];
	return invCount;
}
long long mergeSort(int arr[], int temp[],int left, int right)
{
  long long invCount = 0;
  if (left < right)
    {
      int mid = (left + right) / 2;
	  invCount += mergeSort(arr, temp, left, mid);
	  invCount += mergeSort(arr, temp, mid + 1, right);
      invCount += merge(arr, temp, left, mid, right);
    }
	return invCount;
}
int main()
{
  int n, arr[100], temp[100];
  printf("Enter size: ");
  scanf("%d", &n);
  printf("Enter elements: ");
    for (int i = 0; i < n; i++)
    {
      scanf("%d", &arr[i]);
    }
	long long result = mergeSort(arr, temp, 0, n - 1);
	printf("Inversions = %lld\n", result);
	return 0;
}
    }
      swap(&a[lo], &a[mid]);
	if (a[lo] > a[hi])
        swap(&a[lo], &a[hi]);
	if (a[mid] > a[hi])
        swap(&a[mid], &a[hi]);
		swap(&a[mid], &a[hi]);
}
int partition(int a[], int lo, int hi)
{
  medianOfThree(a, lo, hi);
  int pivot = a[hi];
  int i = lo - 1;
  for (int j = lo; j < hi; j++)
    {
      comparisons++;
	  if (a[j] <= pivot)
        {
          i++;
          swap(&a[i], &a[j]);
        }
    }
	swap(&a[i + 1], &a[hi]);
	return i + 1;
}
void quickSort(int a[], int lo, int hi)
{
    if (lo < hi)
    {
      int pi = partition(a, lo, hi);
	  quickSort(a, lo, pi - 1);
	  quickSort(a, pi + 1, hi);
    }
}
int main()
{
    int n;
    int a[100];
    scanf("%d", &n);
	for (int i = 0; i < n; i++)
    {
      scanf("%d", &a[i]);
    }
	quickSort(a, 0, n - 1);
	printf("Sorted: ");
	for (int i = 0; i < n; i++)
    {
      printf("%d ", a[i]);
    }
	printf("\nComparisons: %d", comparisons);
	return 0;
}

