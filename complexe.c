#include "complexe.h"
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
FILE* deschide(const char* nume, const char* mod){
    FILE* pf = fopen(nume, mod);
    if(pf == NULL){
        perror(nume);
        exit(2);
    }
    return pf;
}
void alocare(COMPLEX **c, int n){
    *c = (COMPLEX*)malloc(n * sizeof(COMPLEX));
    if(*c == NULL){
        exit(1);
    }
}
void citire(COMPLEX **c, int *n){
    printf("Numere de citit: \n");
    scanf("%d", n);
    alocare(c, *n);
    for(int i = 0; i < *n; i++){
        printf("Numarul %d: ", i + 1);
        scanf("%lf + %lf * i", &(*c)[i].real, &(*c)[i].imaginar);
    }
}
double* modul(COMPLEX *c, int n){
    double *M = (double*)calloc(n, sizeof(double));
    if(M == NULL){
        exit(1);
    }
    for(int i = 0; i < n; i++){
       M[i] = sqrt(c[i].real * c[i].real + c[i].imaginar * c[i].imaginar);
    }
    return M;
}
double* argument(COMPLEX *c, int n){
    double *A = (double*)calloc(n, sizeof(double));
    if(A == NULL){
        exit(1);
    }
    for(int i = 0; i < n; i++){
        A[i] = atan2(c[i].imaginar, c[i].real);
    }
    return A;
}
void afisare(FILE *pf, COMPLEX *c, int n){
    double *M = modul(c, n);
    double *A = argument(c, n);
    for(int i = 0; i < n; i++){
        fprintf(pf, "z%d: %lf + %lf * i\n Modulul z%d: %lf\n Argumentul z%d: %lf\n",
                i + 1, c[i].real, c[i].imaginar, i + 1, M[i], i + 1, A[i]);
    }
    free(M);
    free(A);
}

