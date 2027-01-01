#include <stdio.h>
int main(void)
{
    int t[3] = {10, 20, 30};
    int *p = t;
    printf("%d\n", *p);
    p++; // Increment
    printf("%d\n", *p);
}