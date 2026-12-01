#include <stdio.h>
int main()
{
  int a[100], b[100], c[200];
  int n, m;
  int i = 0, j = 0, k = 0;
  scanf("%d", &n);
  for (i = 0; i < n; i++)
    {
	  scanf("%d", &a[i]);
    }
    scanf("%d", &m);
	for (j = 0; j < m; j++)
    {
	  scanf("%d", &b[j]);
    }
	i = 0;
    j = 0;
    while (i < n && j < m)
    {
	  if (a[i] <= b[j])
        {
		  c[k] = a[i];
		  i++;
        }
        else
        {
		  c[k] = b[j];
		  j++;
        }
		k++;
    }
    while (i < n)
    {
	  c[k++] = a[i++];
    }
    while (j < m)
    {
	  c[k++] = b[j++];
    }
    for (i = 0; i < k; i++)
    {
	  printf("%d ", c[i]);
    }
	return 0;
}

