
#include <stdio.h>
#include <stdlib.h>

typedef struct N {
  int v;
  struct N *next;
} N;

N *adj[20];
int vis[20], n;

void addEdge(int u, int v) {
  N *x = malloc(sizeof(N)), *t = adj[u];
  x->v = v;
  x->next = NULL;
  if (!t) {
    adj[u] = x;
    return;
  }
  while (t->next)
    t = t->next;
  t->next = x;
}

void dfs(int u) {
  vis[u] = 1;
  printf("%d ", u);
  for (N *t = adj[u]; t; t = t->next)
    if (!vis[t->v])
      dfs(t->v);
}

int main() {
  int e, u, v, s;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices and edges: ");
  scanf("%d %d", &n, &e);
  printf("Enter edges (u v):\n");
  while (e--) {
    scanf("%d %d", &u, &v);
    addEdge(u, v);
    addEdge(v, u);
  }

  printf("Start vertex: ");
  scanf("%d", &s);
  printf("DFS: ");
  dfs(s);
  printf("\n");
  return 0;
}
