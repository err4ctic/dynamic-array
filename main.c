#include <stdio.h>
#include <stdlib.h>
#include "vector.h"

int main(){
    Vector* vec = create(); // create the vector.
    push(vec, 1); // push values into the vector.
    push(vec, 2);
    push(vec, 3);

    int val = pop(vec); // pop the top values.
    int idx = find(vec, 2); // find index of first occurrence.

    get(vec, 1); // get value at index.
    destroy(vec); // destroy the vector/array.
    return 0;
}