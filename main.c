#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#include "mathutils.h"

int main(){
    srand(1);
    int dims[3] = {2,2,7};
    Tensor tensor = rand_ndarray(dims, 3);
    print_tensor(&tensor);
    print_tensor(&tensor);
    //free memory
    free_tensor(&tensor);
}