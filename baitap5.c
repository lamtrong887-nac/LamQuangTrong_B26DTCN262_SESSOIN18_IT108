#include <stdio.h>

void updateElement(int arr[], int position, int newValue) {
    arr[position] = newValue;   
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int array[] = {4, 7, 9, 2, 5};  
    int size = sizeof(array) / sizeof(array[0]);

    printf("Mang ban dau: ");
    printArray(array, size);

    updateElement(array, 2, 99);

    printf("Mang sau khi cap nhat: ");
    printArray(array, size);

    return 0;
}

