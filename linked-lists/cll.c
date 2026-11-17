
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
  if (!head) {
    head = n;
    n->next = n;
    return;
  }
  while (t->next != head)
    t = t->next;
  t->next = n;
  n->next = head;
}

void display() {
  N *t = head;
  if (!head) {
    printf("List Empty\n");
    return;
  }
  do {
    printf("%d -> ", t->d);
    t = t->next;
  } while (t != head);
  printf("(head)\n");
}

int main() {
  int c, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  while (1) {
    printf("1.Insert End 2.Display 3.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      insEnd(x);
    } else if (c == 2)
      display();
    else
      break;
  }
  return 0;
}
