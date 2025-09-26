#include <stdio.h>

#include "data.h"
#include "check.h"

int main() {
    Array voltage = {};
    Array amper = {};
    Array resistance = {};
    int count = 0;

    float voltTemp = 0, ampTemp = 0;
    while (scanf("%f %f", &voltTemp, &ampTemp) == 2) {
        pushArr(&voltage, voltTemp);
        pushArr(&amper, ampTemp);
        pushArr(&resistance, voltTemp / (ampTemp / 1000));
        count++;
    }
    // printf("old size array = %d\n", resistance.size);
    resistance.size = data_select(resistance.size, resistance.array);
    // printf("new size array = %d\n", resistance.size);
    float result1 = result(resistance.size, resistance.array);
    //printf("resistance_final - %f\n", result1);

    int test = check(resistance.size, resistance.array, result1);
    //printf("test - %d\n", test);


}