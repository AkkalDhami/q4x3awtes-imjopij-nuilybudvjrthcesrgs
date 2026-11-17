
#include <stdio.h>
#include <stdlib.h>

int *st, top = -1, cap = 2;

void push(int x) {
  if (top == cap - 1) {
    cap *= 2;
    st = realloc(st, cap * sizeof(int));
    printf("Resized to %d\n", cap);
  }
  st[++top] = x;
}

void pop() {
  if (top == -1) {
    printf("Underflow\n");
    return;
  }
  printf("Popped %d\n", st[top--]);
}

void display() {
  for (int i = top; i >= 0; i--)
    printf("%d ", st[i]);
  printf("\n");
}

int main() {
  int c, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  st = malloc(cap * sizeof(int));
  while (1) {
    printf("1.Push 2.Pop 3.Display 4.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      push(x);
    } else if (c == 2)
      pop();
    else if (c == 3)
      display();
    else
      break;
  }
  free(st);
  return 0;
}
