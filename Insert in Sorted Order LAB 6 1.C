#include <stdio.h>
#include <stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
struct Node *head = NULL;
void insertSorted(int x)
{
    struct Node *newNode, *temp;
	newNode = (struct Node *)malloc(sizeof(struct Node));
	if (newNode == NULL)
        return;
	newNode->data = x;
    newNode->next = NULL;
    if (head == NULL || x <= head->data)
    {
        newNode->next = head;
        head = newNode;
        return;
    }
	temp = head;
    while (temp->next != NULL &&temp->next->data < x)
    {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}
void display()
{
    struct Node *temp = head;
	while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
	printf("NULL\n");
}
int main()
{
    int n, i, x, value;
	scanf("%d", &n);
	for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
		struct Node *newNode =(struct Node *)malloc(sizeof(struct Node));
		if (newNode == NULL)
            return 1;
		newNode->data = value;
        newNode->next = NULL;
		if (head == NULL)
        {
          head = newNode;
        }
        else
        {
          struct Node *temp = head;
		  while (temp->next != NULL)
          temp = temp->next;
		  temp->next = newNode;
        }
    }
	scanf("%d", &x);
	insertSorted(x);
	display();
	return 0;
}

