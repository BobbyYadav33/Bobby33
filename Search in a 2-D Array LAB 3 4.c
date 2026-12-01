#include <stdio.h>
int main()
{
    int a[100][100];
    int m, n, key;
    int i, j, found = 0;
	printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);
	printf("Enter matrix elements:\n");
	for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter key: ");
    scanf("%d", &key);
    for (i = 0; i < m; i++)
    {
	  for (j = 0; j < n; j++)
        {
		  if (a[i][j] == key)
            {
			  printf("Found at (%d, %d)", i, j);
              found = 1;
              break;
            }
        }
		if (found)
        {
          break;
        }
    }
	if (!found)
    {
      printf("Not found");
    }
	return 0;
}

