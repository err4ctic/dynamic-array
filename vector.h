//If not defined - define the header
#ifndef VECTOR_H
#define VECTOR_H

typedef struct{
    size_t capacity;
    size_t elements;
    int* start;
} Vector;

Vector* create();
int pop(Vector* vec);
int find(Vector* vec, int val);
void push(Vector* vec, int val);
int get(Vector* vec, int idx);
void destroy(Vector** vec);

#endif