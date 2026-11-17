
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *prev, *next;
} N;

N *head = NULL, *tail = NULL;

void insEnd(int x) {
  N *n = malloc(sizeof(N));
  n->d = x;
  n->next = NULL;
  n->prev = tail;
  if (tail)
    tail->next = n;
  else
    head = n;
  tail = n;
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
  printf("Forward: ");
  for (N *t = head; t; t = t->next)
    printf("%d ", t->d);
  printf("\nBackward: ");
  for (N *t = tail; t; t = t->prev)
    printf("%d ", t->d);
  printf("\n");
  return 0;
}
