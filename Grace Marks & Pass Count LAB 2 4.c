#include <stdio.h>
struct Student {
    char name[30];
    int roll;
    float marks;
};
void addGrace(struct Student a[], int n, float g) 
{
    for (int i = 0; i < n; i++) 
	{
      a[i].marks = a[i].marks + g;
    }
}
int countPass(struct Student a[], int n, float cut) 
{
  int count = 0;
  for (int i = 0; i < n; i++) 
  {
    if (a[i].marks >= cut)
	 {
       count++;
     }
    }
	return count;
}
int main() {
    struct Student s[100];
    int n, passed;
	printf("Enter number of students: ");
    scanf("%d", &n);
	for (int i = 0; i < n; i++) 
	{
      printf("Enter name, roll and marks: ");
      scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }
    addGrace(s, n, 5);
	printf("\nAfter grace: ");
    for (int i = 0; i < n; i++)
	 {
       printf("%.0f ", s[i].marks);
    }
    passed = countPass(s, n, 40);
	printf("\nPassed = %d\n", passed);
	return 0;
}

