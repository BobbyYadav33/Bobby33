
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

// Push operation
void push(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Overflow\n");
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Display stack
void display()
{
    struct Node *temp = top;

    printf("Top to bottom: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// Pop operation
void pop()
{
    if (top == NULL)
    {
        printf("Underflow\n");
        return;
    }

    struct Node *temp = top;

    printf("%d ", temp->data);

    top = top->next;

    free(temp);
}

int main()
{
    int n, i, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        push(value);
    }

    display();

    printf("Popped: ");

    while (top != NULL)
    {
        pop();
    }

    return 0;
}

