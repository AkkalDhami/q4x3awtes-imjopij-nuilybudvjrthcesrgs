
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int c, e;
  struct N *next;
} N;

N *ins(N *h, int c, int e) {
  N *n = malloc(sizeof(N)), *t = h;
  n->c = c;
  n->e = e;
  n->next = NULL;
  if (!h)
    return n;
  while (t->next)
    t = t->next;
  t->next = n;
  return h;
}

N *read() {
  int n, c, e;
  N *h = NULL;
  printf("Number of terms: ");
  scanf("%d", &n);
  printf("Enter coefficient and exponent (descending exponent):\n");
  while (n--) {
    scanf("%d %d", &c, &e);
    h = ins(h, c, e);
  }
  return h;
}

N *add(N *a, N *b) {
  N *r = NULL;
  while (a && b) {
    if (a->e > b->e) {
      r = ins(r, a->c, a->e);
      a = a->next;
    } else if (a->e < b->e) {
      r = ins(r, b->c, b->e);
      b = b->next;
    } else {
      r = ins(r, a->c + b->c, a->e);
      a = a->next;
      b = b->next;
    }
  }

  for (; a; a = a->next)
    r = ins(r, a->c, a->e);
  for (; b; b = b->next)
    r = ins(r, b->c, b->e);
  return r;
}

void display(N *h) {
  for (; h; h = h->next)
    printf("%+dx^%d ", h->c, h->e);
  printf("\n");
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Polynomial 1\n");
  N *a = read();
  printf("Polynomial 2\n");
  N *b = read();
  printf("Result: ");
  display(add(a, b));
  return 0;
}
