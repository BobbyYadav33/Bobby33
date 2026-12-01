#include <stdio.h>
#include <string.h>
#define MAX 1000
char stack[MAX];
int top = -1;
int isMatching(char open, char close)
{
    if (open == '(' && close == ')')
        return 1;
	if (open == '[' && close == ']')
        return 1;
	if (open == '{' && close == '}')
        return 1;
	return 0;
}
int main()
{
    char exp[MAX];
    int i;
	scanf("%s", exp);
	for (i = 0; exp[i] != '\0'; i++)
    {
      char ch = exp[i];
	  if (ch == '(' || ch == '[' || ch == '{')
        {
          stack[++top] = ch;
        }
        else if (ch == ')' || ch == ']' || ch == '}')
        {
		if (top == -1)
            {
              printf("Not balanced");
              return 0;
            }
			if (isMatching(stack[top], ch))
            {
              top--;
            }
            else
            {
              printf("Not balanced");
              return 0;
            }
        }
    }
	if (top == -1)
        printf("Balanced");
    else
        printf("Not balanced");
	return 0;
}

