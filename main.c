#include <stdio.h>
#include "mathutils.h"

/*Prints the number and its square (e.g. 4 squared is 16)
But if the number is divisible by 3, instead prints <number> is divisible by 3
Meanwhile, keep a running sum of all the squares you printed (skip the divisible-by-3 ones), 
and after the loop ends, print the total once.*/

int main(){
    double a[3] = {.5,.5,.5};
    double b[3] = {1.0,1.0,1.0};
    int length = 3;
    double sum = dot(a, b, length);
    double avg = mean_of_array(a, length);
    printf("Sum: %f | Avg: %f", sum, avg);
}