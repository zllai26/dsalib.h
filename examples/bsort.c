#include <stdio.h>
#include "dsa.h"

int main(){
	int array[] = {3, 2, 7, 1, 8, 4, 6};
	int len = sizeof(array)/sizeof(array[0]);
	printf("Original Array: ");
	print(array, len);
	printf("\n");
	bsort(array, len);
}
