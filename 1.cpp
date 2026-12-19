#include <stdio.h>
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

int main()
{
  int i, j, k;
  while (scanf("%d", &n) > 0 && n > 0)
  {
    for (i = 0; i < n; ++i)
    {
      scanf("%d %d", &j, &k);
      arr[i] = {j, k};
    }
    print();
  }
  return 0;
}
