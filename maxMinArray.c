#include <stdio.h>

#define ARRAY_SIZE 10

void min_max(int array[], int *maximum_array_element, int *minimum_array_element);

int main(void){
    int a[ARRAY_SIZE], max, min;
    printf("\nEnter 10 array elements:\n");
    for(int i = 0; i < ARRAY_SIZE; i++){
        scanf("%d", &a[i]);
    }
    min_max(a, &max, &min);
    printf("Max value is %d and Min value is %d\n", max, min);
    return 1;
}
void min_max(int a[], int *max, int *min){
    *max = *min = a[0];
    for(int i = 0; i < ARRAY_SIZE; i++){
        if(a[i] > *max) *max = a[i];
        if(a[i] < *min) *min = a[i];
    }
}

