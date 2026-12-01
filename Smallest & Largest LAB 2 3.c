#include <stdio.h>
void minMax(int a[], int n, int *mn, int *mx)
{
    int i;
	*mn = a[0];
    *mx = a[0];
	for (i = 1; i < n; i++)
    {
        if (a[i] < *mn)
        {
            *mn = a[i];
        }
		if (a[i] > *mx)
        {
            *mx = a[i];
        }
    }
}
int main()
{
    int a[100], n, i;
    int min, max;
	printf("Enter array size: ");
    scanf("%d", &n);
	printf("Enter array elements: ");
	for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
	minMax(a, n, &min, &max);
	printf("Min = %d\n", min);
    printf("Max = %d", max);
	return 0;
}

