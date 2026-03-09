// Program to display your name and age.

#include<stdio.h>
int main()
{
  char name [50];
  printf("Enter your name: ");
  scanf ("%s", name);
  int age;
  printf ("Enter your age: ");
  scanf ("%d", &age);
  printf ("Hello %s, your age is %d", name, age);
  return 0;
}