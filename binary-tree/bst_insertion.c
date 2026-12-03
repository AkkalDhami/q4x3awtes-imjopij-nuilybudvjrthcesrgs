
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *l, *r;
} N;

N *insert(N *t, int x) {
  if (!t) {
    N *n = malloc(sizeof(N));
    n->d = x;
    n->l = n->r = NULL;
    return n;
  }
  if (x < t->d)
    t->l = insert(t->l, x);
  else if (x > t->d)
    t->r = insert(t->r, x);
  return t;
}

void inorder(N *t) {
  if (t) {
    inorder(t->l);
    printf("%d ", t->d);
    inorder(t->r);
  }
}

int main() {
  int x;
  N *root = NULL;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Enter values (-1 to stop): ");
  while (scanf("%d", &x) == 1 && x != -1)
    root = insert(root, x);

  printf("Inorder: ");
  inorder(root);
  printf("\n");
  return 0;
}
