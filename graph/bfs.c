

#include <stdio.h>

int a[20][20], vis[20], q[20], n;

void bfs(int s) {
  int f = 0, r = 0;
  q[r++] = s;
  vis[s] = 1;
  while (f < r) {
    int u = q[f++];
    printf("%d ", u);
    for (int v = 0; v < n; v++)
      if (a[u][v] && !vis[v]) {
        vis[v] = 1;
        q[r++] = v;
      }
  }
}

int main() {
  int s;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);
  printf("Enter adjacency matrix:\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  printf("Start vertex: ");
  scanf("%d", &s);
  printf("BFS: ");
  bfs(s);
  printf("\n");
  return 0;
}
