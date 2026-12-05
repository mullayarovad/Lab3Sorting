#include <stdio.h>
#include "array.h"

int main()
{
    const int sizeArray = 8;
    int array[sizeArray];
    
    FillArray(array, sizeArray);
    PrintArray(array, sizeArray);
}