
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *prev, *next;
} N;

N *head = NULL;

void insBeg(int x) {
  N *n = malloc(sizeof(N));
  n->d = x;
  n->prev = NULL;
  n->next = head;
  if (head)
    head->prev = n;
  head = n;
}

void delEnd() {
  N *t = head;
  if (!head) {
    printf("List Empty\n");
    return;
  }
  while (t->next)
    t = t->next;
  if (t->prev)
    t->prev->next = NULL;
  else
    head = NULL;
  free(t);
}

void display() {
  for (N *t = head; t; t = t->next)
    printf("%d <-> ", t->d);
  printf("NULL\n");
}

int main() {
  int c, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  while (1) {
    printf("1.Insert Begin 2.Delete End 3.Display 4.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      insBeg(x);
    } else if (c == 2)
      delEnd();
    else if (c == 3)
      display();
    else
      break;
  }
  return 0;
}
