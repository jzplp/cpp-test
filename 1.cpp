#include <stdio.h>
#include <string.h>
#define MAXN 505

int arr[MAXN];
int mp[MAXN];
int n;
int maxbeg;

int getMaxBeg(bool flag)
{
  int maxn = 0;
  int i, j, k, beg;
  for (i = 0; i < n; ++i)
  {
    k = 0;
    beg = arr[i];
    for (j = 0; j < n; ++j)
    {

      if (flag && (beg + j - i + n) % n == arr[j])
        ++k;
      if (!flag && (beg + i - j + n) % n == arr[j])
        ++k;
    }
    if (maxn < k)
      maxn = k;
    maxbeg = i;
  }
  return maxn;
}

int computed(int maxbeg, bool flag)
{
  memset(mp, sizeof(int), MAXN);
  int i, j, k;
  for (i = 0; i < n; ++i)
  {
    mp[arr[i]] = i;
  }
  return 0;
}

int main()
{
  int i, j, k;
  int a1, a2, flag;
  while (scanf("%d", &n) > 0 && n > 0)
  {
    for (i = 0; i < n; ++i)
      scanf("%d", &arr[i]);
    flag = true;
    a2 = getMaxBeg(true);
    a1 = maxbeg;
    if (a2 > getMaxBeg(true))
    {
      maxbeg = a1;
      flag = true;
    }
    computed(maxbeg, flag);
  }
  return 0;
}
