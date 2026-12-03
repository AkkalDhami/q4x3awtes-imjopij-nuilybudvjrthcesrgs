
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *next;
} N;

N *head = NULL;

void insEnd(int x) {
  N *n = malloc(sizeof(N)), *t = head;
  n->d = x;
  n->next = NULL;
  if (!head) {
    head = n;
    return;
  }
  while (t->next)
    t = t->next;
  t->next = n;
}

void del(int x) {
  N *t = head, *p = NULL;
  while (t && t->d != x) {
    p = t;
    t = t->next;
  }
  if (!t) {
    printf("Not found\n");
    return;
  }
  if (p)
    p->next = t->next;
  else
    head = t->next;
  free(t);
}

void display() {
  for (N *t = head; t; t = t->next)
    printf("%d -> ", t->d);
  printf("NULL\n");
}

int main() {
  int n, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of nodes: ");
  scanf("%d", &n);
  printf("Enter values: ");
  while (n--) {
    scanf("%d", &x);
    insEnd(x);
  }
  display();
  printf("Value to delete: ");
  scanf("%d", &x);
  del(x);
  display();
  return 0;
}
