
#include <ctype.h>
#include <stdio.h>

char st[100];
int top = -1;

int prec(char c) {
  return c == '^'                 ? 3
         : (c == '*' || c == '/') ? 2
         : (c == '+' || c == '-') ? 1
                                  : 0;
}

int main() {
  char in[100], out[100];
  int k = 0;
  printf("Name: Student Name\nFile: %s\n", __FILE__);
  printf("Enter infix: ");
  scanf("%s", in);

  for (int i = 0; in[i]; i++) {
    char c = in[i];
    if (isalnum(c))
      out[k++] = c;
    else if (c == '(')
      st[++top] = c;
    else if (c == ')') {
      while (top >= 0 && st[top] != '(')
        out[k++] = st[top--];
      top--;
    } else {
      while (top >= 0 && prec(st[top]) >= prec(c))
        out[k++] = st[top--];
      st[++top] = c;
    }
  }
  
  while (top >= 0)
    out[k++] = st[top--];
  out[k] = 0;
  printf("Postfix: %s\n", out);
  return 0;
}
