
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node* createNode(int value)
{
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL)
        exit(1);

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
    {
        temp = temp->next;
    }
	temp->next = newNode;
}
struct Node* addNumbers(struct Node *num1,
                        struct Node *num2)
{
    struct Node *result = NULL;
    struct Node *temp = NULL;
	int carry = 0;
	while (num1 != NULL || num2 != NULL || carry)
    {
        int sum = carry;

        if (num1 != NULL)
        {
            sum += num1->data;
            num1 = num1->next;
        }

        if (num2 != NULL)
        {
            sum += num2->data;
            num2 = num2->next;
        }

        carry = sum / 10;

        int digit = sum % 10;

        struct Node *newNode = createNode(digit);

        if (result == NULL)
        {
            result = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }
	return result;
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
void freeList(struct Node *head)
{
  struct Node *temp;
  while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
int main()
{
    struct Node *num1 = NULL;
    struct Node *num2 = NULL;
    struct Node *result = NULL;

    int n, m, value;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insert(&num1, value);
    }
    scanf("%d", &m);

    for (int i = 0; i < m; i++)
    {
        scanf("%d", &value);
        insert(&num2, value);
    }
    result = addNumbers(num1, num2);
    display(result);
    freeList(num1);
    freeList(num2);
    freeList(result);

    return 0;
}

