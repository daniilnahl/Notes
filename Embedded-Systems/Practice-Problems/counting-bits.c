/*
Given a non-negative integer num. For every number i in the range 0 ≤ i ≤ num, 
calculate the number of 1s in its binary representation and return them as an array.
*/

#include <stdlib.h>

// The caller frees the returned array of num + 1 elements.
int *countBits(int num) {
    int *res_arr = malloc((num + 1) * sizeof(int));
    if (res_arr == NULL) return NULL;

    res_arr[0] = 0;
    for (int i = 1; i <= num; i++) {
        res_arr[i] = res_arr[i >> 1] + (i & 1);
    }

    return res_arr;
}
/*
The whole idea is this:
1. "i >> 1" by shifting value to the right by 1 we preserv all the MSBs and access an idex of the array that already computed the SET bits of those MSBs, so sort of relying on previously
computed values to find the current i's set bits.
2. "(i & 1)" in case of operation of shifting to the right by 1 drops a SET bit use this as a safety check to see if there is a SET bit in LSB.
*/
/*
0001 - 1
0010 - 1
0011 - 2
0100 - 1
0101 - 2
0110 - 2
0111 - 3
1000 - 1
1001 - 2
1010 - 2
1011 - 3
1100 - 2
1101 - 3
1110 - 3
1111 - 4

*/

/****** 
 * WHAT WAS CORE IDEA? At first must allocate a heap region to hold this array of integers and break out the program if it fails to allocate.
 * Then knowing that the range starts at 0 we can set the initial val (at index 0) of the array to 0 to make the computations more straightforward once we enter the loop.
 * the inner loop utilizes dynamic programming (down to up approach)
    1. "i >> 1" by shifting value to the right by 1 we preserv all the MSBs and access an idex of the array that already computed the SET bits of those MSBs, so sort of relying on previously
computed values to find the current i's set bits.
    2. "(i & 1)" in case of operation of shifting to the right by 1 drops a SET bit use this as a safety check to see if there is a SET bit in LSB.

 * WHAT TIME COMPLEXITY? O (n) where n is num
 * 
 * WHAT SPACE COMPLEXITY? O (1)
 *  * 
 *  ***/