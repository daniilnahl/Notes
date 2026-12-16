// Given two strings haystack and needle, return the index of the first occurrence of needle in haystack, or -1.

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
 * WHAT WAS CORE IDEA?
 
 * WHAT PATTERN/DSA DID THIS USE?
 * The DSA/PATTERN I used 
 * 
 * Key concepts that I learned were:
 *  
 * WHAT TIME COMPLEXITY?
 * 
 * WHAT SPACE COMPLEXITY?
 * 
 * WHAT IS THE SUMMARY OF THIS?
 * 
 *  ***/
