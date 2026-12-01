#include <stdio.h>
void reverse(int a[], int n)
{
    int left = 0;
    int right = n - 1;
    int temp;
	while (left < right)
    {
        temp = a[left];
        a[left] = a[right];
        a[right] = temp;

        left++;
        right--;
    }
}
int main()
{
    int a[100], n, i;
	printf("Enter array size: ");
    scanf("%d", &n);
	printf("Enter array elements: ");
	for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
	reverse(a, n);
	printf("Reversed array: ");
	for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
	return 0;
}


