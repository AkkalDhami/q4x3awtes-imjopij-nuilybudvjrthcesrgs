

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

void preorder(N *t) {
  if (t) {
    printf("%d ", t->d);
    preorder(t->l);
    preorder(t->r);
  }
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  N *root = create();
  printf("Tree created (preorder): ");
  preorder(root);
  printf("\n");
  return 0;
}
