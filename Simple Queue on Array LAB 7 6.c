#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void enqueue(int x)
{
    if (rear == MAX - 1)
    {
        printf("Queue full front = %d, rear = %d",front, rear);
        return;
    }
	if (front == -1)
        front = 0;
    queue[++rear] = x;
}
void dequeue()
{
    if (front == -1 || front > rear)
        return;
	front++;
}
int main()
{
    for (int i = 1; i <= 5; i++)
        enqueue(i);
	dequeue();
	enqueue(6);
	return 0;
}

