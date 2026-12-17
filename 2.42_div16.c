int div16(int x)
{
    return (x+((-(x>>31))<<4)+(x>>31))>>4;
}

/* What CS:APP did */
/* Compute bias to be either 0 (x >= 0) or 15 (x < 0) */
/*
int div16(int x) {
int bias = (x >> 31) & 0xF;
return (x + bias) >> 4;
}
*/


/* For testing */
#include <stdio.h>
int main(void)
{
    int x = -12340;
    printf("%d/16 = %d\n", x, div16(x));
    return 0;
}
