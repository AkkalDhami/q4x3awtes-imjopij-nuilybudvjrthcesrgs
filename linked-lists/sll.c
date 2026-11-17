
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *next;
} N;

N *head = NULL;

N *mk(int x) {
  N *n = malloc(sizeof(N));
  n->d = x;
  n->next = NULL;
  return n;
}

void insBeg(int x) {
  N *n = mk(x);
  n->next = head;
  head = n;
}

void insEnd(int x) {
  N *n = mk(x), *t = head;
  if (!head) {
    head = n;
    return;
  }
  while (t->next)
    t = t->next;
  t->next = n;
}

void insPos(int x, int p) {
  if (p <= 1 || !head) {
    insBeg(x);
    return;
  }
  N *t = head, *n = mk(x);
  for (int i = 1; i < p - 1 && t->next; i++)
    t = t->next;
  n->next = t->next;
  t->next = n;
}

void display() {
  for (N *t = head; t; t = t->next)
    printf("%d -> ", t->d);
  printf("NULL\n");
}

int main() {
  int c, x, p;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  while (1) {
    printf("1.Begin 2.End 3.Position 4.Display 5.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      insBeg(x);
    } else if (c == 2) {
      scanf("%d", &x);
      insEnd(x);
    } else if (c == 3) {
      scanf("%d %d", &x, &p);
      insPos(x, p);
    } else if (c == 4)
      display();
    else
      break;
  }
  return 0;
}
