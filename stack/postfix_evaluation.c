
#include <ctype.h>
#include <stdio.h>

int st[100], top = -1;

int main() {
  char e[100];
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Enter postfix: ");
  scanf("%s", e);
  for (int i = 0; e[i]; i++) {
    if (isdigit(e[i]))
      st[++top] = e[i] - '0';
    else {
      int b = st[top--], a = st[top--];
      st[++top] = e[i] == '+'   ? a + b
                  : e[i] == '-' ? a - b
                  : e[i] == '*' ? a * b
                                : a / b;
    }
  }
  printf("Result: %d\n", st[top]);
  return 0;
}
