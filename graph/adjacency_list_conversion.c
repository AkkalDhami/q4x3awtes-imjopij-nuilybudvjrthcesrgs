

#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int v;
  struct N *next;
} N;

int a[20][20], n;
N *adj[20];

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);
  printf("Enter adjacency matrix:\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &a[i][j]);

  for (int i = 0; i < n; i++)
    for (int j = n - 1; j >= 0; j--)
      if (a[i][j]) {
        N *x = malloc(sizeof(N));
        x->v = j;
        x->next = adj[i];
        adj[i] = x;
      }

  for (int i = 0; i < n; i++) {
    printf("%d: ", i);
    for (N *t = adj[i]; t; t = t->next)
      printf("%d -> ", t->v);
    printf("NULL\n");
  }
  return 0;
}
