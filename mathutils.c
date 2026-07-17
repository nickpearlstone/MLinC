#include <stdio.h>
#include "mathutils.h"

int square(int n) {
    return n*n;
}

double dot(double *a, double *b, int length){
    double sum = 0;
    for (int i=0; i<length; i++){
        sum += a[i] * b[i];
    }
    return sum;
}

double mean_of_array(double *v, int length){
    double sum = 0;
    for (int i=0; i<length; i++){
        sum += v[i];
    }
    return sum/length;
}