

#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *l, *r;
} N;

N *create() {
  int x;
  printf("Enter data (-1 for NULL): ");
  scanf("%d", &x);
  if (x == -1)
    return NULL;
  N *n = malloc(sizeof(N));
  n->d = x;
  n->l = create();
  n->r = create();
  return n;
}

void levelOrder(N *t) {
  N *q[100];
  int f = 0, r = 0;
  if (!t)
    return;
  q[r++] = t;
  while (f < r) {
    N *c = q[f++];
    printf("%d ", c->d);
    if (c->l)
      q[r++] = c->l;
    if (c->r)
      q[r++] = c->r;
  }
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  N *root = create();
  printf("Level order: ");
  levelOrder(root);
  printf("\n");
  return 0;
}
