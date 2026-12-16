// Given two strings haystack and needle, return the index of the first occurrence of needle in haystack, or -1.
#include <string.h>

int strStr(char *source, char *target) {
    if (strlen(source) < strlen(target)) return -1;
    if (strlen(target) == 0) return 0; //if targert is empty

    size_t len_s = strlen(source);
    size_t len_t = strlen(target);

    for (size_t i = 0; i < (len_s - len_t + 1); i++) { 
        if (source[i] == target[0]) {
            for (size_t j = 0; j < len_t; j++) {
                if (source[i + j] != target[j]) break;
                else if (j == (len_t - 1)) return i;
            }
        }
    }

    return -1;
}

/****** 
 * WHAT WAS CORE IDEA? The core idea in first halp of the problem was to utilize C's std strlen() function to streamline the whole process of
 * isolating edge cases from the start. If size of target is 0 then there's no point in doing any computation (return 0), but if target is of greater
 * size than source there's also no point in doing computation (return -1).
 * 
 * If those 2 edge cases are not met declare variables to hold return values of strlen() for both strings to not repeatedly call them as that will add extra time complexity.
 * Then initiate a brute force approach with 2 loops.
 *  1. first loop iterates from start of source until it reaches the index from which it would be impossible for source to hold the target size amount of chars in (aka target size
 * at that index is greater than the remaining amount chars within source).
 * 2. initiate a 2nd loop if source char matches 1st target char in which case iterate for the full size of target string either until the chars don't match or
 *  the loop's pointer reaches last index of target at which point return the outer loop's ptr. 
 
 * The DSA/PATTERN I used brute force with 2 pointer approach.
 *  
 * WHAT TIME COMPLEXITY? Time Complexity is O ((m-n+1) * (n)) where m is size of source, n is size of target.
 * 
 * WHAT SPACE COMPLEXITY? Space complexity is O (1)
 * 
 *  ***/
