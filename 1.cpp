#include <stdio.h>
#define MAXN 800005

struct Node
{
  int q, d;
};

Node arr[MAXN];
int n;

int main()
{
  int t, i, j;
  scanf("%d", &t);

  while (t--)
  {
    scanf("%d", &n);
    for (i = 0; i < n; ++i)
      scanf("%d %d", &arr[i].d, &arr[i].q);

    if (t != 0)
      putchar('\n');
  }

  return 0;
}