#include <stdio.h>
#include "mathutils.h"

int square(int n) {
    return n*n;
}

int sum_of_squares(int from, int to, int* cnt){
    int sum = 0;
    *cnt = 0;
    for (int i = from; i<=to; i++){
        if (i%3 == 0){
            printf("%d is divisible by 3\n", i);
        }
        else{
            printf("%d squared is %d\n", i, square(i));
            sum += square(i);
            (*cnt)++;
        }
    }
    return sum;
}

double average(int sum, int cnt){
    return sum/(double)cnt;
}
