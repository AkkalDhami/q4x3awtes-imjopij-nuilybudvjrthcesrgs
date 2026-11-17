

#include <stdio.h>

#define INF 9999
int g[20][20], d[20], vis[20], n;

void dijkstra(int s) {
  for (int i = 0; i < n; i++)
    d[i] = INF;
  d[s] = 0;

  for (int c = 0; c < n; c++) {
    int u = -1;
    for (int i = 0; i < n; i++)
      if (!vis[i] && (u == -1 || d[i] < d[u]))
        u = i;
    vis[u] = 1;

    for (int v = 0; v < n; v++)
      if (g[u][v] && !vis[v] && d[u] + g[u][v] < d[v])
        d[v] = d[u] + g[u][v];
  }
}
int main() {
  int s;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);

  printf("Enter weight matrix (0 = no edge):\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &g[i][j]);

  printf("Source: ");
  scanf("%d", &s);
  dijkstra(s);

  for (int i = 0; i < n; i++)
    printf("Distance to %d = %d\n", i, d[i]);
  return 0;
}
