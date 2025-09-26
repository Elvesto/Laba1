#include "data.h"

#include <assert.h>
#include <math.h>
#include <stdio.h>

void pushArr(Array* arr, float value) {
    assert(arr);

    arr->array[arr->size++] = value;
}

int data_select(int M, float *resistance) {
    assert(resistance != 0);

    float summa = 0;
    for (int i = 0; i < M; i++) {
        summa += *(resistance + i);
    }
    float resistance_average = summa / M;
    int K = 0; 
    
    for (int i = 0; i < M; i++) {
        if (fabsf(resistance[i] - resistance_average) / resistance_average <= 0.03f) {
            resistance[K] = resistance[i];
            K++;
        }
    }
    for (int i = K; i< M; i++ ) {
        resistance[i] = 0.0f;
    }

    return K;
}

float result (int k, float *resistance) {
    assert (resistance);
    float full_resistant = 0;
    for (int i = 0; i < k; i++)
    {
        full_resistant += resistance[i];
    }
    float resistance_final = full_resistant / k;
    float deviation  = 0;
    for (int i = 0; i < k; i++)
    {
        deviation += (resistance_final - resistance[i]) * (resistance_final - resistance[i]);
    }
    deviation = sqrt(deviation) / k;
    printf ("RESISTANCE +- DEVIATION: %.5f +- %.5f\n", resistance_final, deviation);
    return resistance_final;

}