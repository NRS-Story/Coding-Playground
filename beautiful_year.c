#include <stdio.h>

int main()
{
    int y, a, b, c, d, t;
    scanf("%d", &y);

    y = y + 1;

    while (1)
    {
        t = y;
        d = t % 10;
        t = t / 10;
        c = t % 10;
        t = t / 10;
        b = t % 10;
        t = t / 10;
        a = t % 10;

        if (a != b && a != c && a != d && b != c && b != d && c != d)
        {
            break;
        }
        y++;
    }

    printf("%d", y);
    return 0;
}
