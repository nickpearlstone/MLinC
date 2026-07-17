#include <stdio.h>
#include "mathutils.h"

/*Prints the number and its square (e.g. 4 squared is 16)
But if the number is divisible by 3, instead prints <number> is divisible by 3
Meanwhile, keep a running sum of all the squares you printed (skip the divisible-by-3 ones), 
and after the loop ends, print the total once.*/

int main(){
    int cnt = 0;
    int sum = sum_of_squares(1,20, &cnt);
    printf("sum of squares: %d\n", sum);
    printf("average of squares: %f\n", average(sum,cnt));
    return 0;
}