int uadd_ok(unsigned x, unsigned y)
{
    unsigned s = x + y;

    return (s >= x)? 1 : 0;
}

/* for testing */
#include <stdio.h>
int main(void)
{
    unsigned s;
    unsigned x = 0xffffffff, y = 0x0000000b;
    int r = uadd_ok(x, y);
    s = x + y;
    printf("r = %d\n", r);
    printf("s = %0x\n", s);
    printf("s = %u\n", s);

    return 0;
}
