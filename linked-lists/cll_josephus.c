
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int d;
  struct N *next;
} N;

int main() {
  int n, k;
  N *p = NULL, *first = NULL, *d;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Enter n and k: ");
  scanf("%d %d", &n, &k);
  for (int i = 1; i <= n; i++) {
    N *x = malloc(sizeof(N));
    x->d = i;
    if (!first)
      first = x;
    else
      p->next = x;
    p = x;
  }
  p->next = first;
  while (p->next != p) {
    for (int i = 1; i < k; i++)
      p = p->next;
    d = p->next;
    printf("Eliminated: %d\n", d->d);
    p->next = d->next;
    free(d);
  }
  printf("Survivor: %d\n", p->d);
  return 0;
}
