#include <stdint.h>

int tmult_ok(int x, int y)
{
    int64_t s = (int64_t) x*y;
    /* return (s <= INT32_MAX && s >= INT32_MIN)? 1 : 0; */ /* what i did */
    return (s == (int)s); /* what author did */
}
