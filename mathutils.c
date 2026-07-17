#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#include "mathutils.h"

void print_tensor(const Tensor *tensor) {
    if (tensor->ndims == 2){
        int rows = tensor->shape[0];
        int cols = tensor->shape[1];
        for (int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                printf("%f,  ", tensor->data[i * cols + j]);
            }
            printf("\n");
        }
    }
    else{
        for(int i=0; i<tensor->shape[0]; i++){
            printf("%f, ", tensor->data[i]);
        }
    }
}

void free_tensor(Tensor *t){
    //free allocated items:
    free(t->data);
    free(t->shape);
}

Tensor zeroes(int *dims, int length_dims){
    Tensor tensor; 

    int *dimensions = malloc(length_dims * sizeof(int));
    for (int i = 0; i<length_dims; i++){
        dimensions[i] = dims[i];
    }


    int total_elements = 1;
    for (int i=0; i<length_dims; i++){
        total_elements *= dims[i];
    }
   
    double *data = (double *)calloc(total_elements, sizeof(double));
    
    tensor.data = data;
    tensor.ndims = length_dims;
    tensor.shape = dimensions;
    tensor.total_elements = total_elements;
    
    return tensor;
}