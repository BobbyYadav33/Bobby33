#include <iostream>
#include <queue>
using namespace std;
int main()
{
  queue<int> q;
  for (int i = 1; i <= 5; i++)
    {
      q.push(i);
    }
    q.pop();
    q.push(6);
	cout << "Queue elements: ";
	while (!q.empty())
    {
      cout << q.front() << " ";
      q.pop();
    }
	return 0;
}

