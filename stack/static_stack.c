
#include <stdio.h>

#define MAX 5
int st[MAX], top = -1;

void push(int x) {
  if (top == MAX - 1) {
    printf("Overflow\n");
    return;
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

void peek() {
  if (top == -1) {
    printf("Empty\n");
    return;
  }
  printf("Top: %d\n", st[top]);
}

void display() {
  for (int i = top; i >= 0; i--)
    printf("%d ", st[i]);
  printf("\n");
}

int main() {
  int c, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  while (1) {
    printf("1.Push 2.Pop 3.Peek 4.Display 5.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      push(x);
    } else if (c == 2)
      pop();
    else if (c == 3)
      peek();
    else if (c == 4)
      display();
    else
      break;
  }
  return 0;
}
