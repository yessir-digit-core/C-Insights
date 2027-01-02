#include <stdio.h>

void compteur(void)
{
    static int n = 0;
    int x = 0;

    n++;
    x++;
    printf("n=%d, x=%d\n", n, x);
}

int main(void)
{
    compteur();
    compteur();
    compteur();
    return 0;
}