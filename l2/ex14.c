#include <stdio.h>

int main(void)
{
  int a, b;
  int sum;

  printf("整数1 > ");
  scanf("%d", &a);
  printf("整数2 > ");
  scanf("%d", &b);

  sum = a + b;

  printf("%d + %d は %d\n", a, b, a+b);
  printf("%d - %d は %d\n", a, b, a-b);
  printf("%d * %d は %d\n", a, b, a*b);
  printf("%d / %d は %d\n", a, b, a/b);
  printf("%d %% %d は %d\n", a, b, a%b);

  return 0;
}
