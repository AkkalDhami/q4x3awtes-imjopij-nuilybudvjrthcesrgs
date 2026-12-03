
#include <stdio.h>
#include <stdlib.h>

int *q, front = 0, rear = -1, cap = 2;

void enqueue(int x) {
  if (rear == cap - 1) {
    cap *= 2;
    q = realloc(q, cap * sizeof(int));
  }
  q[++rear] = x;
}

void dequeue() {
  if (front > rear) {
    printf("Queue Empty\n");
    return;
  }
  printf("Dequeued %d\n", q[front++]);
}

void display() {
  if (front > rear) {
    printf("Queue Empty\n");
    return;
  }
  for (int i = front; i <= rear; i++)
    printf("%d ", q[i]);
  printf("\n");
}

int main() {
  int c, x;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  q = malloc(cap * sizeof(int));
  while (1) {
    printf("1.Enqueue 2.Dequeue 3.Display 4.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      enqueue(x);
    } else if (c == 2)
      dequeue();
    else if (c == 3)
      display();
    else
      break;
  }
  free(q);
  return 0;
}
