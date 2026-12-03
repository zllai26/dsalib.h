#include <stdio.h>
#include "dsa.h"

int dsasearch(int array[], int len, int value){
	for (int x = 0; x < len; x++){
		if (array[x] == value){
			return x;
		}
	}
	return -1;
}
