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
struct Node *reverse(struct Node *head)
{
  struct Node *prev = NULL;
  struct Node *current = head;
  struct Node *next = NULL;
  while (current != NULL)
    {
      next = current->next;
      current->next = prev;
      prev = current;
      current = next;
    }
	return prev;
}
int isPalindrome(struct Node *head)
{
   struct Node *slow = head;
   struct Node *fast = head;
   struct Node *prevSlow = NULL;
   struct Node *secondHalf;
   if (head == NULL || head->next == NULL)
    return 1;
    while (fast != NULL && fast->next != NULL)
    {
      prevSlow = slow;
      slow = slow->next;
      fast = fast->next->next;
    }
    if (fast != NULL)
      secondHalf = slow->next;
    else
      secondHalf = slow;
	struct Node *rev = reverse(secondHalf);
    struct Node *first = head;
    struct Node *second = rev;
	int result = 1;
	while (second != NULL)
    {
      if (first->data != second->data)
        {
          result = 0;
          break;
        }
		first = first->next;
        second = second->next;
    }
    struct Node *restored = reverse(rev);
	if (fast != NULL)
        slow->next = restored;
    else
        prevSlow->next = restored;
		return result;
}
int main()
{
  struct Node *head = NULL;
  int n, value;
  scanf("%d", &n);
  for (int i = 0; i < n; i++)
    {
      scanf("%d", &value);
      insert(&head, value);
    }
	if (isPalindrome(head))
        printf("Palindrome");
    else
        printf("Not palindrome");
	return 0;
}

