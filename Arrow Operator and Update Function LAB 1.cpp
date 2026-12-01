#include <stdio.h>
struct Student
{
  char name[50];
  int roll;
void update(struct Student *s, float m)
{
  s->marks = m;
}
int main()
{
  struct Student s;
  struct Student *p;
  p = &s;
  printf("Enter student name: ");
  scanf("%49s", p->name);
  printf("Enter roll number: ");
  scanf("%d", &p->roll);
  printf("Enter marks: ");
  scanf("%f", &p->marks);
  printf("\nStudent Details:\n");
  printf("Name: %s\n", p->name);
  printf("Roll: %d\n", p->roll);
  printf("Marks: %.2f\n", p->marks);
  update(p, 95.0);
  printf("\nAfter Updating Marks:\n");
  printf("Name: %s\n", p->name);
  printf("Roll: %d\n", p->roll);
  printf("Updated Marks: %.2f\n", p->marks);
  return 0;
}
