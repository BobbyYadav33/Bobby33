#include <stdio.h>
float average(int a[], int n) {
    int sum = 0;
	for (int i = 0; i < n; i++)
	{
      sum = sum + a[i];
    }
	return (float)sum / n;
}
int aboveAvg(int a[], int n, float avg) {
    int count = 0;
	for (int i = 0; i < n; i++) {
        if (a[i] > avg) 
		{
            count++;
        }
    }
	return count;
}
int main() {
    int n, a[100];
    float avg;
    int count;
	printf("Enter number of elements: ");
    scanf("%d", &n);
	printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
	avg = average(a, n);
	count = aboveAvg(a, n, avg);
	printf("Average = %.1f\n", avg);
    printf("Above = %d\n", count);return 0;
}

