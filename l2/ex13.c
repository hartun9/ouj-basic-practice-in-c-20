#include <stdio.h>

int main(void)
{
  int a, b;
  int sum;

  printf("整数 a > ");
  scanf("%d", &a);
  printf("整数 b > ");
  scanf("%d", &b);

  sum = a + b;

  printf("a + b の結果は %d、a - b の結果は %d です。\n", sum, a - b);

  return 0;
}
