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
/****** 
 * WHAT WAS CORE IDEA? iterate for the max allowed integer value for the given system, thus if int is 16 bits it will cover the 16 bits or if int is 32 bits it will cover 32 bits.
 * With each iteration check both registers to see if their bit in that mask location is equal to mask. If true for both registers then the bit for that bit location is same for both registers.
 * If not increment the diff counter.
 
 * WHAT TIME COMPLEXITY? O (w) where w is max bits count in an int type.
 * 
 * WHAT SPACE COMPLEXITY? O (1)
 *  ***/


int hammingDistance(int x, int y) {
    uint32_t d = (uint32_t)x ^ (uint32_t)y; //preserves all the bits that are not same (so preserves all set bits, so we loop until we find all of them)
    int count = 0;

    for (; d; d >>= 1) count += d & 1u; //basically keep shifting d to the left and check it with b'1. So each time a set bit in d gets into the first bit's location it gets compared
    //and increments the counter

    return count;
}

/****** 
 * WHAT TIME COMPLEXITY? O (k) where k is the location of the furthest bit as a result of XORing the 2 operators
 * 
 * WHAT SPACE COMPLEXITY? O (1)
 * 
 * 
 *  ***/
