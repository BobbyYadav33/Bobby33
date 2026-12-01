#include <stdio.h>
struct Student {
    char name[30];
    int roll;
    float marks;
};
void swapStudents(struct Student *a, struct Student *b)
{
  struct Student temp;
  temp = *a;
  *a = *b;
  *b = temp;
}
int main()
{
  struct Student s1, s2;
  printf("Enter first student details:\n");
  printf("Name, Roll, Marks: ");
  scanf("%s %d %f", s1.name, &s1.roll, &s1.marks);
  printf("\nEnter second student details:\n");
  printf("Name, Roll, Marks: ");
  scanf("%s %d %f", s2.name, &s2.roll, &s2.marks);
  printf("\nBefore swapping:\n");
  printf("Student 1: %s %d %.1f\n",
           s1.name, s1.roll, s1.marks);
  printf("Student 2: %s %d %.1f\n",
           s2.name, s2.roll, s2.marks);
    swapStudents(&s1, &s2);
  printf("\nAfter swapping:\n");
  printf("Student 1: %s %d %.1f\n",
           s1.name, s1.roll, s1.marks);
  printf("Student 2: %s %d %.1f\n",
           s2.name, s2.roll, s2.marks);
  return 0;
}

