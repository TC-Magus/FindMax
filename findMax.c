#include <stdio.h>

int findMaxElement(int arr[], int size) {
    if (size <= 0) {
        printf("Error: Array cannot be empty\n");
        return -1;
    }

    int max_element = arr[0];
    for (int i = 1; i < size; ++i) {
        if (arr[i] > max_element) {
            max_element = arr[i];
        }
    }
    return max_element;
}

int main() {
    int numbers[] = {1, 2, 3, 15, 37};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int max = findMaxElement(numbers, size);
    if (max != -1) {
        printf("The maximum element is: %d\n", max);
    }

    return 0;
}
