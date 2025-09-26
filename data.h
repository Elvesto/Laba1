#ifndef DATA_H_
#define DATA_H_

typedef struct {
    float array[100];
    unsigned int size;
} Array;

void pushArr(Array* arr, float value);

int data_select(int M, float *resistance);

float result(int k, float *resistance);


#endif //DATA_H_