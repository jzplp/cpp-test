#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define MAXN 100005

struct Gang
{
  int a, b;
};
Gang arr[MAXN];
int n;

void print()
{
  for (int i = 0; i < n; ++i)
    printf("%d %d\n", arr[i].a, arr[i].b);
  putchar('\n');
}

// 排序规则，先按照起始从小到大，起始相同则按照终点从小到大
int compare(const void *l, const void *r)
{
  Gang left = *(const Gang *)l;
  Gang right = *(const Gang *)r;
  if (left.a != right.a)
  return left.a - right.a;
  return left.b - right.b;
}

// 贪心计算是否满足要求
bool computed(double v)
{
  double d = 0, beg;
  int i;
  for (i = 0; i < n; ++i)
  {
    beg = arr[i].a > d ? arr[i].a : d;
    if (arr[i].b < beg + v)
      return false;
    d = beg + v;
  }
  return true;
}

// 二分查找
double getNum(double left, double right, int step)
{
  double mid = (left + right) / 2.0;
  if (step == 0)
    return mid;
  if (computed(mid))
    return getNum(mid, right, step - 1);
  return getNum(left, mid, step - 1);
}

// 找到小数对应的分数表示形式
void getFraction(double v)
{
  int i, j, k;
  for (i = 1; i <= n+1; ++i)
  {
    // 0.5是为了让四舍五入
    j = round(v * i);
    if (fabs(((double)j) / i - v) < 10e-10)
    {
      printf("%d/%d\n", j, i);
      return;
    }
  }
}

int main()
{
  int i, j, k;
  int minL;
  double v;
  while (scanf("%d", &n) > 0 && n > 0)
  {
    minL = 1000005;
    for (i = 0; i < n; ++i)
    {
      scanf("%d %d", &j, &k);
      arr[i] = {j, k};
      if (k - j < minL)
        minL = k - j;
    }
    qsort(arr, n, sizeof(Gang), compare);
    // print();
    v = getNum(0, minL, 200);
    getFraction(v);
  }
  return 0;
}
