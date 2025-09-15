#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    int a, b, c, count = 0;
    for (int i = 0; i < t; i++)
    {
        scanf("%d %d %d", &a, &b, &c);
        if (a + b + c >= 2)
            count++;
    }
    printf("%d", count);
    return 0;
}