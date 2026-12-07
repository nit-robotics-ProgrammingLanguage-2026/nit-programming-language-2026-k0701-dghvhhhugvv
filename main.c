#include <stdio.h>

int func2(int a, int b);

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    printf("%d", func2(10, n));
    return 0;
}

int func2(int a, int b)
{
    return a - b;
}
