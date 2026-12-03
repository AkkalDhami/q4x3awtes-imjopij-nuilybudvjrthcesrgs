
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
  if (t) {
    inorder(t->l);
    printf("%d ", t->d);
    inorder(t->r);
  }
}

void preorder(N *t) {
  if (t) {
    printf("%d ", t->d);
    preorder(t->l);
    preorder(t->r);
  }
}

void postorder(N *t) {
  if (t) {
    postorder(t->l);
    postorder(t->r);
    printf("%d ", t->d);
  }
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  N *root = create();
  printf("Inorder: ");
  inorder(root);
  printf("\nPreorder: ");
  preorder(root);
  printf("\nPostorder: ");
  postorder(root);
  printf("\n");
  return 0;
}
