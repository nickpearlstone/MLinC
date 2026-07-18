#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#include "mathutils.h"

void print_row(const Tensor *tensor, int dim, int start){
    if (dim < tensor->ndims){
        printf("[ ");
        print_row(tensor, dim + 1, start);
        printf(" ]");
    }
    else{
        for (int i = start; i<(start + tensor->shape[tensor->ndims-1]); i++){
            printf("%f, ", tensor->data[i]);
        }
    }
}

void print_tensor(const Tensor *tensor){
    if (tensor->ndims >= 3){
        int num_rows = 1;
        for(int i=0; i<tensor->ndims-1; i++){
            num_rows*=tensor->shape[i];
        }
        for(int i=0; i<num_rows; i++){
            print_row(tensor, 0, i*tensor->shape[tensor->ndims-1]);
            printf("\n");
        }
    }
    else if (tensor->ndims == 2){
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
        for(int i=0; i<tensor->total_elements; i++){
            printf("%f, ", tensor->data[i]);
        }
        printf("\n");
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

Tensor rand_ndarray(int *dims, int length_dims){
    Tensor tensor; 

    int *dimensions = malloc(length_dims * sizeof(int));
    for (int i = 0; i<length_dims; i++){
        dimensions[i] = dims[i];
    }


    int total_elements = 1;
    for (int i=0; i<length_dims; i++){
        total_elements *= dims[i];
    }
   
    double *data = (double *)malloc(total_elements * sizeof(double));
    for (int i = 0; i < total_elements; i++){
        data[i] = (double)rand()/RAND_MAX;
    }
    tensor.data = data;
    tensor.ndims = length_dims;
    tensor.shape = dimensions;
    tensor.total_elements = total_elements;
    
    return tensor;
}