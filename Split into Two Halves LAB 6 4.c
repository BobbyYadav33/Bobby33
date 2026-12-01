#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void insert(struct Node **head, int value)
{
    struct Node *newNode =(struct Node *)malloc(sizeof(struct Node));
	newNode->data = value;
    newNode->next = NULL;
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
void splitList(struct Node *head,struct Node **first,struct Node **second)
{
    struct Node *slow = head;
    struct Node *fast = head;
	if (head == NULL)
    {
        *first = NULL;
        *second = NULL;
        return;
    }
	while (fast->next != NULL &&fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
	*first = head;
    *second = slow->next;
	slow->next = NULL;
}
void display(struct Node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
	printf("NULL\n");
}
int main()
{
    struct Node *head = NULL;
    struct Node *first = NULL;
    struct Node *second = NULL;
	int n, value;
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insert(&head, value);
    }
	splitList(head, &first, &second);
	printf("First: ");
    display(first);
	printf("Second: ");
    display(second);
	return 0;
}

