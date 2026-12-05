#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include "array.h"

void PrintArray(const int array[], int size)
{
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    printf("\n"); 
}

void FillArray(int array[], int size)
{
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        array[i] = rand() % 101;
    }
}