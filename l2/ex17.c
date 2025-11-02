#include <stdio.h>

int main(void)
{
  int height;
  int weight;

  printf("身長を入力してください (cm) > ");
  scanf("%d", &height);
  printf("体重を入力してください (kg) > ");
  scanf("%d", &weight);

  double doubleH = ((double)height)/100;
  double bmi = (double)weight / (doubleH*doubleH);

  printf("BMIは %lf です。\n", bmi);

  return 0;
}
