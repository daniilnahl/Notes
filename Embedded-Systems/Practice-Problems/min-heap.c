//Implement a Min Heap:
/*
A binary tree data structure that holds the smallest value elements at the top.
After each addition and removal of element the heap is re-ordered to follow its property.
Follows these properties:
1. Complete Tree
2. element in a node is <= to elements in its children
*/
#include <inttypes.h>
#include <stdlib.h>

typedef struct MinHeap {
    size_t capacity;
    int* arr;
} MinHeap;

void initMinHeap(MinHeap *c, size_t cap) {
    if (c == NULL || cap == 0U) return;
}

void deinitMinHeap(MinHeap *c) {
    if (c == NULL) return;
    free(c->arr);
    
    return;
}

void siftUp(MinHeap *c, int i) {
    // Your code here
}

void siftDown(MinHeap *c, int i) {
    // Your code here
}

void push(MinHeap *c, int x) {
    // Your code here
}

int pop(MinHeap *c) {
    // Your code here
}

int main() {

    return 0;
}