#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#include "mathutils.h"

int main(){
    srand((unsigned int)time(NULL));
    int dims[2] = {2,3};
    Tensor tensor = zeroes(dims, 2);
    print_tensor(&tensor);

    //free memory
    free_tensor(&tensor);
}