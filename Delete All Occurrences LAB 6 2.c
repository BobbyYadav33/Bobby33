#include <stdio.h>
#include <stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
struct Node *head = NULL;
int deleteAll(int key)
{
  struct Node *temp;
  struct Node *prev = NULL;
  int count = 0;
  while (head != NULL && head->data == key)
    {
        temp = head;
        head = head->next;
		free(temp);
        count++;
    }
    temp = head;
	while (temp != NULL)
    {
        if (temp->data == key)
        {
            prev->next = temp->next;
			free(temp);
            count++;
			temp = prev->next;
        }
        else
        {
            prev = temp;
            temp = temp->next;
        }
    }
	return count;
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
  int n, i, value, key, count;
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
	scanf("%d", &key);
	count = deleteAll(key);
	printf("Deleted nodes: %d\n", count);
	printf("Remaining list: ");
    display();
	return 0;
}

