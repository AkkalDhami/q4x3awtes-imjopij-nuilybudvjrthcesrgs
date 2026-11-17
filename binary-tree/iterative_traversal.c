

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

void inorder(N *t) {
  N *st[100];
  int top = -1;
  while (t || top >= 0) {
    while (t) {
      st[++top] = t;
      t = t->l;
    }
    t = st[top--];
    printf("%d ", t->d);
    t = t->r;
  }
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  N *root = create();
  printf("Inorder: ");
  inorder(root);
  printf("\n");
  return 0;
}
