#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXN 100005
#define MAXM 1000005

struct Task
{
    int r, d;
};
Task arr[MAXN];
int n;
int flagArr[MAXM];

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
    int last, i, j, v = 0;
    flagArr[arr[0].d] = 1;
    last = arr[0].d + 1;
    for (i = 1; i < n; ++i)
    {
        if (last < arr[i].r)
        {
            ++v;
            flagArr[arr[i].d] = 1;
            last = arr[i].d + 1;
            continue;
        }
        if(last - 1 == arr[i].d) continue;

        if (last >= arr[i].r && last <= arr[i].d)
        {
            flagArr[last] = 1;
            last += 1;
            continue;
        }
        // last > arr[i].d
        /*
        for (j = arr[i].d; j >= arr[i].r; --j)
        {
            if (flagArr[j])
                continue;
            flagArr[j] = 1;
            break;
        }
        */
        // if (arr[i].r > j)
        // return;
    }
    printf("%d\n", v);
}

int getValue()
{
    int i, j, k, v = 0;
    for (i = 0; i < MAXM; ++i)
        if (flagArr[i])
            break;
    if (i == MAXM)
        return 0;
    for (; i < MAXM; ++i)
    {
        if (flagArr[i])
            continue;
        if (flagArr[i - 1])
            ++v;
    }
    v -= 1;
    return v;
}

int main()
{
    int i, j, k, t;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        for (i = 0; i < n; ++i)
            scanf("%d %d", &arr[i].r, &arr[i].d);
        memset(flagArr, 0, sizeof(flagArr));
        qsort(arr, n, sizeof(Task), compare);
        // print();
        computed();
        // printf("%d\n", getValue());
    }
    return 0;
}
