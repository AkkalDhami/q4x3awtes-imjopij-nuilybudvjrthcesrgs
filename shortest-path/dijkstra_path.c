
#include <stdio.h>

#define INF 9999
int g[20][20], d[20], p[20], vis[20], n;

void dijkstra(int s) {
  for (int i = 0; i < n; i++) {
    d[i] = INF;
    p[i] = -1;
  }
  d[s] = 0;
  for (int c = 0; c < n; c++) {
    int u = -1;
    for (int i = 0; i < n; i++)
      if (!vis[i] && (u == -1 || d[i] < d[u]))
        u = i;
    vis[u] = 1;
    for (int v = 0; v < n; v++)
      if (g[u][v] && !vis[v] && d[u] + g[u][v] < d[v]) {
        d[v] = d[u] + g[u][v];
        p[v] = u;
      }
  }
}

void path(int v) {
  if (p[v] == -1) {
    printf("%d", v);
    return;
  }
  path(p[v]);
  printf(" -> %d", v);
}

int main() {
  int s, t;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);
  
  printf("Enter weight matrix (0 = no edge):\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &g[i][j]);
  printf("Source and destination: ");
  scanf("%d %d", &s, &t);
  
  dijkstra(s);
  printf("Distance = %d\nPath: ", d[t]);
  path(t);
  printf("\n");
  return 0;
}
