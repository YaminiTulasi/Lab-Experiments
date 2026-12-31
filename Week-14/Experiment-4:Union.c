#include <stdio.h>
union Data 
{
int i; char c; float f;
};
int main()
{
    union Data d;
    d.i = 10;
    printf("After i=10, i=%d\n", d.i);
    d.c = 'A';
    printf("After c='A', c=%c i=%d (garbage)\n", d.c, d.i);
    d.f = 3.14;
    printf("After f=3.14, f=%.2f i=%d c=%c\n", d.f, d.i, d.c);
    printf("Size of union = %lu", sizeof(d));
    return 0;
}
