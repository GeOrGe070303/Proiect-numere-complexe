#include <stdio.h>
#include <stdlib.h>
#include "COMPLEXE.h"
int main()
{
    int n;
    COMPLEX *c = NULL;
    FILE *f = deschide("complexe.txt", "w");
    citire(&c, &n);
    afisare(f, c, n);
    free(c);
    fclose(f);
    return 0;
}
