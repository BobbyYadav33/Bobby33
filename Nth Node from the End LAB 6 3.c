#include <stdio.h>
#include <stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
struct Node *createNode(int value)
{
  struct Node *newNode =(struct Node *)malloc(sizeof(struct Node));
  newNode->data = value;
  newNode->next = NULL;
  return newNode;
}
void insert(struct Node **head, int value)
{
  struct Node *newNode = createNode(value);
  if (*head == NULL)
    {
      *head = newNode;
      return;
    }
    struct Node *temp = *head;
	while (temp->next != NULL)
      temp = temp->next;
	temp->next = newNode;
}
void nthFromEnd(struct Node *head, int n)
{
  struct Node *fast = head;
  struct Node *slow = head;
  if (n <= 0)
    {
       printf("Invalid");
       return;
    }
    for (int i = 0; i < n; i++)
    {
       if (fast == NULL)
        {
          printf("Invalid");
          return;
        }
		 fast = fast->next;
    }
	while (fast != NULL)
    {
      slow = slow->next;
      fast = fast->next;
    }
	printf("%dth from end = %d", n, slow->data);
}
int main()
{
  struct Node *head = NULL;
  int n, value, k;
  scanf("%d", &n);
  for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insert(&head, value);
    }
	scanf("%d", &k);
	nthFromEnd(head, k);
	return 0;
}

