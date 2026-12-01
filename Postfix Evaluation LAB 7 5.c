#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define MAX 100
int stack[MAX];
int top = -1;
void push(int x)
{
  stack[++top] = x;
}
int pop()
{
  return stack[top--];
}
int main()
{
  char exp[MAX];
  int i = 0;
  fgets(exp, sizeof(exp), stdin);
  while (exp[i] != '\0')
    {
      if (isspace(exp[i]))
        {
           i++;
           continue;
        }
		if (isdigit(exp[i]))
        {
          int num = 0;
		  while (isdigit(exp[i]))
            {
              num = num * 10 + (exp[i] - '0');
              i++;
            }
			push(num);
        }
        else
        {
          int b = pop();
          int a = pop();
          int result = 0;
		  switch (exp[i])
            {
			  case '+': result = a + b; break;
              case '-': result = a - b; break;
              case '*': result = a * b; break;
              case '/': result = a / b; break;
            }
			push(result);
            i++;
        }
    }
	printf("%d", pop());
	return 0;
}

