//Given two integers left and right representing a range [left, right], return the bitwise AND of all numbers in this range.
int rangeBitwiseAnd(int m, int n) {
    while (m < n) {
        n = n & (n - 1);
    }
    return n;

}
/*
n & (n-1) -> turn off the lowest set bit
1100 - 12
1011 - 11
1010 - 10
1001 - 9

AND all returns 1000 if n=12 and m=9. The common prefix of M and N survives! Thus the goal is to to find the common prefix of M and N.
"n = n & (n-1)" strips the rightmost bits. one by one, until n <= m which signifies that what we reached is that common prefix. 
*/

/****** 
 * WHAT WAS CORE IDEA? Well the core idea is that a bit "lives" only if it is present in every number. 
 * 
 
 * WHAT PATTERN/DSA DID THIS USE?
 * The DSA/PATTERN I used 
 * 
 * Key concepts that I learned were:
 *  
 * WHAT TIME COMPLEXITY? O (log n) -> kernighn's algo
 * 
 *  ***/