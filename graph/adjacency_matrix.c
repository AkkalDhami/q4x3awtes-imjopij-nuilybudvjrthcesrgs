

#include <stdio.h>

int a[20][20], n;
void degrees() {
  for (int i = 0; i < n; i++) {
    int in = 0, out = 0;
    for (int j = 0; j < n; j++) {
      in += a[j][i];
      out += a[i][j];
    }
    printf("Vertex %d: In-degree=%d Out-degree=%d\n", i, in, out);
  }
}

int main() {
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Number of vertices: ");
  scanf("%d", &n);
  printf("Enter adjacency matrix:\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  degrees();
  return 0;
}
