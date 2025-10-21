#include <stdio.h>
#include "arraylib.h"

// #Cp

int main(void) {
    int a[] = {3, 1, 4, 1, 5};
    int n = 5;

    displayArray(a, n);
    printf("Max at index %d\n", findMaxIndex(a, n));
    printf("Min at index %d\n", findMinIndex(a, n));
    printf("Average = %.2f\n", findAverage(a, n));

    reverseArray(a, n);
    displayArray(a, n);

    sortArray(a, n);
    displayArray(a, n);

    int val = 4;
    int pos = linearSearch(a, n, val);
    if (pos != -1)
        printf("%d found at index %d\n", val, pos);
    else
        printf("%d not found!\n", val);

    return 0;
}

