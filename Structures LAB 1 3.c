#include <stdio.h>
struct Book
{
    char title[50];
    char author[50];
    float price;
};
int main()
{
    struct Book b[100];
    int n, i, maxIndex = 0;
    float sum = 0, average;
	printf("Enter number of books: ");
    scanf("%d", &n);
	for(i = 0; i < n; i++)
    {
        printf("\nEnter title: ");
        scanf("%49s", b[i].title);
		printf("Enter author: ");
        scanf("%49s", b[i].author);
		printf("Enter price: ");
        scanf("%f", &b[i].price);
		sum = sum + b[i].price;
		if(b[i].price > b[maxIndex].price || i == 0)
        {
            maxIndex = i;
        }
    }
	printf("\n--- Book Details ---\n");
	for(i = 0; i < n; i++)
    {
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nPrice: %.2f\n", b[i].price);
    }
	average = sum / n;
	printf("\nCostliest Book:\n");
    printf("%s (%.1f)", 
           b[maxIndex].title, b[maxIndex].price);
	printf("\nAverage = %.1f", average);
	return 0;
}
