#ifndef MATHUTILS_H
#define MATHUTILS_H


typedef enum {
    DTYPE_INT32,
    DTYPE_FLOAT32,
    DTYPE_FLOAT64
} DataType;

typedef struct{
    double *data;
    int ndims;
    int *shape;
    int total_elements;
} Tensor;

Tensor zeroes(int *dims, int length_dims);
void print_tensor(const Tensor *tensor);
void print_row(const Tensor *tensor, int dim, int start);
void free_tensor(Tensor *t);
Tensor rand_ndarray(int *dims, int length_dims);

#endif
