#include <stdio.h>
#include "dsa.h"

int main(void){
	int sets[] = {4, 3, 7, 6, 8, 2, 1, 9, 0, 5};
	int len = sizeof(sets)/sizeof(sets[0]);
	int val;

	printf("Give a value to find in a variable sets. ");
	scanf("%d", &val);
	
	int index = dsasearch(sets, len , val);
	
	if (index != -1){
		printf("Found %d at index %d\n. ", val, index);
	}
	
	else{
		printf("Sadly, your favourite number %d isn't here :(", val);
	}
	
	return 0;
}
