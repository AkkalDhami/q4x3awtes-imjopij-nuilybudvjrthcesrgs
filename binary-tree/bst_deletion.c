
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

N *del(N *t, int x) {
  if (!t)
    return NULL;
  if (x < t->d)
    t->l = del(t->l, x);
  else if (x > t->d)
    t->r = del(t->r, x);

  else {
    if (!t->l) {
      N *r = t->r;
      free(t);
      return r;
    }
    if (!t->r) {
      N *l = t->l;
      free(t);
      return l;
    }
    N *s = t->r;
    while (s->l)
      s = s->l;
    t->d = s->d;
    t->r = del(t->r, s->d);
  }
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
  printf("\nValue to delete: ");
  scanf("%d", &x);
  root = del(root, x);

  printf("Inorder: ");
  inorder(root);
  printf("\n");
  return 0;
}
