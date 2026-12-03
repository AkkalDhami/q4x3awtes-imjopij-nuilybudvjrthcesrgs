

#include <stdio.h>
int a[20][20], vis[20], n;

void dfs(int u) {
  vis[u] = 1;
  for (int v = 0; v < n; v++)
    if (a[u][v] && !vis[v])
      dfs(v);
}

int main() {
  int ok = 1;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);
  printf("Enter adjacency matrix:\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  dfs(0);
  for (int i = 0; i < n; i++)
    if (!vis[i])
      ok = 0;
  printf(ok ? "Graph is connected\n" : "Graph is disconnected\n");
  return 0;
}
