#include <stdio.h>

int tadd_ok(int x, int y)
{
    int s = x + y;

    if (x > 0 && y > 0 && s <= 0) return 0;
    if (x < 0 && y < 0 && s >= 0) return 0;
    return 1;
}

int main(void)
{
    int status;
    int x = 0x7ffffffe;
    int y = 0x00000001;

    printf("status = %d\n", (status = tadd_ok(x, y)));
    if (status)
    {
        printf("x + y = %d\n", (x + y));
    }

    return 0;
}
