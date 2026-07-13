#include <stdlib.h>
#include <stdio.h>
#include "vector.h"

// create vector type with cap 1, and int-sized byte allocated.
Vector* create(){
    Vector* vec = malloc(sizeof(Vector));
    vec->start = malloc(sizeof(int));
    vec->capacity = 1;
    vec->elements = 0;
    return vec;
}

// push into the end of the vector.
void push(Vector* vec, int val){
    // resize if needed.
    if (vec->elements+1 > vec->capacity){
        vec->capacity *= 2;
        vec->start = realloc(vec->start, sizeof(int)*vec->capacity);
    }
    // place the element at the end of the vector
    int* pos = vec->start + vec->elements;
    *pos = val;
    vec->elements += 1; // increase the number of elements
}

// delete array and free the vector
void destroy(Vector** vec){
    free((*vec)->start);
    free(*vec);
    *vec = NULL;
}

// pop the last element, or return -1
int pop(Vector* vec){
    // remove elements
    if (vec->elements < 1){
        printf("Underflow!\n");
        return -1;
    }
    // remove the last element
    int* pos = vec->start + vec->elements - 1;
    vec->elements -= 1;
    return *pos;
}

// find the first instance of an element
int find(Vector* vec, int val){
    for(int off = 0; off < vec->elements; off++){
        if (*(vec->start + off) == val){
            return off;
        }
    }
    printf("Not found!\n");
    return -1;
}

// return element at an index
int get(Vector* vec, int idx){
    if (idx >= vec->elements){
        printf("Out of bounds!\n");
        return -1;
    }
    int val = *(vec->start + idx);
    return val;
}