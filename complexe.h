#include <stdio.h>
#include <stdlib.h>
#ifndef COMPLEXE_H_INCLUDED
#define COMPLEXE_H_INCLUDED

typedef struct{
    double imaginar, real;
}COMPLEX;
void citire(COMPLEX**, int *);
FILE* deschide(const char*, const char*);
void afisare(FILE*, COMPLEX*, int);
#endif // COMPLEXE_H_INCLUDED
