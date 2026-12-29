/*Write a C program that implements a generic display function using a void*
pointer that: Accepts an array of any data type (int, float, or char),
accepts the size of the array and a data-type indicator, and displays all
elements of the array using appropriate type casting.*/

#include <stdio.h>

// Generic display function
// type: 'i' for int, 'f' for float, 'c' for char
void display(void *arr, int size, char type) {
    for (int i = 0; i < size; i++) {
        switch (type) {
            case 'i':
                // Cast void* to int* and dereference at index i
                printf("%d ", *((int *)arr + i));
                break;
            case 'f':
                // Cast void* to float* and dereference at index i
                printf("%.2f ", *((float *)arr + i));
                break;
            case 'c':
                // Cast void* to char* and dereference at index i
                printf("%c ", *((char *)arr + i));
                break;
            default:
                printf("Invalid data type indicator\n");
                return;
        }
    }
    printf("\n");
}

int main() {
    int intArr[] = {10, 20, 30, 40, 50};
    float floatArr[] = {1.5f, 2.75f, 3.14f, 4.0f};
    char charArr[] = {'C', 'O', 'D', 'E'};

    // Calculate the number of elements in each array
    int intSize = sizeof(intArr) / sizeof(intArr[0]);
    int floatSize = sizeof(floatArr) / sizeof(floatArr[0]);
    int charSize = sizeof(charArr) / sizeof(charArr[0]);

    printf("Integer Array: ");
    display(intArr, intSize, 'i');

    printf("Float Array:   ");
    display(floatArr, floatSize, 'f');

    printf("Char Array:    ");
    display(charArr, charSize, 'c');

    return 0;
}
/*Output
Integer Array: 10 20 30 40 50 
Float Array:   1.50 2.75 3.14 4.00 
Char Array:    C O D E 
*/
