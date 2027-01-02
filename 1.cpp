#include <stdio.h>
#include <stdlib.h>
#define MAXN 100005

struct Task
{
    int r, d;
};
Task arr[MAXN];
int n;

int compare(const void *l, const void *r)
{
    const Task *left = (const Task *)l;
    const Task *right = (const Task *)r;
    if (left->d == right->d)
        return left->r - right->r;
    return left->d - right->d;
}

void print()
{
    for (int i = 0; i < n; ++i)
        printf("%d %d\n", arr[i].r, arr[i].d);
    printf("\n");
}

void computed()
{
    int last, i, v = 0;
    last = arr[0].d;
    for (i = 1; i < n; ++i)
    {
        if (last < arr[i].r)
        {
            ++v;
            last = arr[i].d;
            continue;
        }
        if (last < arr[i].d)
        {
            last += 1;
            continue;
        }
    }
    printf("%d\n", v);
}


int main()
{
    int i, t;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        for (i = 0; i < n; ++i)
            scanf("%d %d", &arr[i].r, &arr[i].d);
        qsort(arr, n, sizeof(Task), compare);
        // print();
        computed();
    }
    return 0;
}
