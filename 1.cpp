#include <stdio.h>
#include <string.h>
#define MAXN 505

int arr[MAXN];
int mp[MAXN];
int n;
int resmin;

void swap(int i, int j)
{
  int a = mp[i];
  mp[i] = mp[j];
  mp[j] = a;
}

int computedCW()
{
  int i;
  int num = 0;
  for (i = 0; i < n; ++i)
  {
    if (mp[i] == i + 1)
      continue;
    swap(i, mp[i] - 1);
    ++num;
  }
  return num;
}

int computedCCW()
{
  int i, j, k;
  int num = 0;
  for (i = n - 1; i >= 0; --i)
  {
    j = n - 1 - i;
    if (mp[i] == j + 1)
      continue;
    swap(i, n - mp[i]);
    ++num;
  }
  return num;
}

int main()
{
  int i, j;
  int res;
  while (scanf("%d", &n) > 0 && n > 0)
  {
    resmin = n;
    for (i = 0; i < n; ++i)
      scanf("%d", &arr[i]);
    for (i = 0; i < n; ++i)
    {
      for (j = 0; j < n; ++j)
        mp[j] = arr[(j + i) % n];
      // 顺时针
      res = computedCW();
      if (resmin > res)
        resmin = res;
      for (j = 0; j < n; ++j)
        mp[j] = arr[(j + i) % n];
      // 逆时针
      res = computedCCW();
      if (resmin > res)
        resmin = res;
    }
    printf("%d\n", resmin);
  }
  return 0;
}
