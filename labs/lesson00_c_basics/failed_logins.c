#include <stdio.h>

#define DAYS  5
#define LIMIT 10

int is_suspicious(int count);         // prototype: the function is written below

int main(void)
{
    int failed[DAYS] = { 2, 0, 14, 3, 27 };
    int total = 0;

    for (int i = 0; i < DAYS; i++) {
        total += failed[i];
        if (is_suspicious(failed[i]))
            printf("day %d: %d failed logins, look closer\n", i, failed[i]);
    }

    printf("total %d, average %.1f\n", total, (double)total / DAYS);
    return 0;
}

int is_suspicious(int count)
{
    return count > LIMIT;             // 1 for true, 0 for false
}
