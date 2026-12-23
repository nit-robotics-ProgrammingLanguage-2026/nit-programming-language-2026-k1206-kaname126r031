#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++)
        table[i] = -1;

    int n;
    if (scanf("%d", &n) != 1) return 0;

    int key, target;
    int h, pos;
    int probes = 0;
    int idx = -1;
    /* n個のキーを挿入する */
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &key);
        h = key % SIZE;
        for (int step = 0; step < SIZE; step++)
        {
            pos = (h + step) % SIZE;
            if (table[pos] == key)
            {
                break;
            }
            if (table[pos] == -1)
            {
                table[pos] = key;
                break;
            }
        }
    }
    /* 探索するキーを読み込む */
    scanf("%d", &target);
    h = target % SIZE;
   /* 線形探索でキーを探す */
    for (int step = 0; step < SIZE; step++)
    {
        pos = (h + step) % SIZE;
        probes++;
        if (table[pos] == target)
        {
            idx = pos;
            break;
        }
        if (table[pos] == -1)
        {
            break;
        }
    }
    printf("idx=%d probes=%d\n", idx, probes);

    return 0;
}