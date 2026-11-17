

#include <stdio.h>
#define MAX 5
int q[MAX], front = -1, rear = -1;

void enqueue(int x) {
  if (rear == MAX - 1) {
    printf("Queue Full\n");
    return;
  }
  if (front == -1)
    front = 0;
  q[++rear] = x;
}

void dequeue() {
  if (front == -1 || front > rear) {
    printf("Queue Empty\n");
    return;
  }
  printf("Dequeued %d\n", q[front++]);
}

void display() {
  if (front == -1 || front > rear) {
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
  return 0;
}
