#include <stdio.h>

#define MAX_SIZE 25

void display(int arr[], int size);
int insertAt(int arr[], int *size, int element, int pos);
int deleteAt(int arr[], int *size, int pos);

int main() {
    int arr[MAX_SIZE];
    int size = 0;
    int choice, val, pos;

    // a. Create/Initialize array with some elements
    printf("How many elements to start with? (Max 25): ");
    scanf("%d", &size);
    printf("Enter %d elements:\n", size);
    for(int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // b. Delete operations (Beginning, Middle, End)
    printf("\n--- Deleting Beginning, Middle, and End ---");
    deleteAt(arr, &size, 0);              // Beginning
    deleteAt(arr, &size, (size - 1) / 2); // Middle
    deleteAt(arr, &size, size - 1);       // End
    display(arr, size);

    // c. Insert at a particular location
    printf("\nInsert an element - Enter value and position (0 to %d): ", size);
    scanf("%d %d", &val, &pos);
    insertAt(arr, &size, val, pos);

    // d. Display final state
    printf("\nFinal Array State:\n");
    display(arr, size);

    return 0;
}

// Display the array
void display(int arr[], int size) {
    if (size == 0) {
        printf("\nArray is empty.\n");
        return;
    }
    printf("\nArray elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n(Current Size: %d)\n", size);
}

// Function to Insert an element
int insertAt(int arr[], int *size, int element, int pos) {
    if (*size >= MAX_SIZE) {
        printf("Error: Array Overflow\n");
        return 0;
    }
    if (pos < 0 || pos > *size) {
        printf("Error: Invalid Position\n");
        return 0;
    }

    // Shift elements to the right 
    for (int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = element;
    (*size)++;
    return 1;
}

// Function to Delete an element
int deleteAt(int arr[], int *size, int pos) {
    if (*size <= 0) {
        printf("Error: Array Underflow\n");
        return 0;
    }
    if (pos < 0 || pos >= *size) {
        printf("Error: Position out of bounds\n");
        return 0;
    }

    // Shift elements to the left to fill the gap
    for (int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
    return 1;
}
