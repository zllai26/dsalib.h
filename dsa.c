#include <stdio.h>
#include "dsa.h"

int dsasearch(int array[], int len, int value) {
    for (int x = 0; x < len; x++) {
        if (array[x] == value) {
            return x;
        }
    }
    return -1;
}

void print(int array[], int len) {
    for (int x = 0; x < len; x++) {
        printf("%d ", array[x]);
    }
}

void bsort(int array[], int len) {
    for (int x = 0; x < len - 1; x++) {
        for (int y = 0; y < len - 1 - x; y++) {
            if (array[y] > array[y + 1]) {
                int tempVar = array[y];
                array[y] = array[y + 1];
                array[y + 1] = tempVar;
            }
        }
        printf("Pass %d: ", x + 1);
        print(array, len);
        printf("\n");
    }
}
