// The Hamming distance between two integers is the number of positions at which the corresponding bits are different.
// Given two integers x and y, return the Hamming distance between them.

#include <stdint.h>
#include <limits.h>

int hammingDistance(int x, int y) {
   uint8_t diff_count = 0U;
   long long int mask = 1; 

    while (mask <= INT_MAX) {
        if ( (x & mask) != (y & mask) ) diff_count++;   
        mask = mask << 1U;
    } 

    return diff_count;
}

int hammingDistance(int x, int y) {
    uint32_t d = (uint32_t)x ^ (uint32_t)y;
    int count = 0;
    while (d) {
        d &= d - 1U;
        count++;
    }
    return count;
}