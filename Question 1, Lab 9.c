#include <stdio.h>

void changeElement(int *x, int y) {
    switch(y) {
        case 1:
            *x = (*x) * (*x);
            break;
        case 2:
            *x = (*x) + (*x);
            break;
        case 3:
            *x = (*x) * (*x) * (*x);
            break;
        case 4:
            *x = (*x) * 3;
            break;
        case 5:
            (*x)--;
            break;
        case 6:
            (*x)++;
            break;
        default:
            printf("Invalid option y = %d\n", y);
    }
}

int main(void) {
    int num;
    int y;
    
    printf("Testing changeElement on a single variable:\n");
    
    for(y = 1; y <= 6; y++) {
        num = 2;
        printf("\nCase y = %d\n", y);
        printf("Before: num = %d\n", num);
        changeElement(&num, y);
        printf("After: num = %d\n", num);
    }
    
    #define SIZE 5
    int arr[SIZE] = {1, 2, 3, 4, 5};
    int i;
    int option = 2;
    
    printf("\n\nTesting changeElement on an array with y = %d\n", option);
    
    printf("Array before: ");
    for(i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    
    for(i = 0; i < SIZE; i++) {
        changeElement(&arr[i], option);
    }
    printf("\nArray after: ");
    for(i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}