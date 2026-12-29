/* VALID UTF-8 structures for 1-4 bytes
   Char. number range  |        UTF-8 octet sequence
      (hexadecimal)    |              (binary)
   --------------------+---------------------------------------------
   0000 0000-0000 007F | 0xxxxxxx
   0000 0080-0000 07FF | 110xxxxx 10xxxxxx
   0000 0800-0000 FFFF | 1110xxxx 10xxxxxx 10xxxxxx
   0001 0000-0010 FFFF | 11110xxx 10xxxxxx 10xxxxxx 10xxxxxx
*/
#include <stdbool.h>
#include <stdlib.h>

#define EXPECTING_HEADER 0x0

bool isContinuation(int num) {
    return ((num >> 6) == 0x2);
}

bool validUtf8(int *data, int dataSize) {
    if (data == NULL || dataSize == 0) return false;

    int remaining = EXPECTING_HEADER; 
    int i =0;
    do {
        if (remaining == EXPECTING_HEADER) { //reading starting byte --> determine if 1 byte or n bytes payload
            if ((data[i] >> 7) == 0x0) { remaining = EXPECTING_HEADER; i++;} //1B, so reset magic number
            else if ((data[i] >> 5) == 0x6) {remaining = 1; i++;} //2B
            else if ((data[i] >> 4) == 0xE) {remaining = 2; i++;} //3B
            else if ((data[i] >> 3) == 0x1E) {remaining = 3; i++;} //4B
            else return false; //if neither of those cases is true then incorrect payload formatting
        } else {//2-4 bytes
            bool status = isContinuation(data[i]);
            if (status == false && remaining != 0) return false; //found an invalid byte while expecting a continuation byte
            remaining--;
            i++;
            if (remaining == 0) remaining = EXPECTING_HEADER; //reset the magic number once we reached the end of continuation
        }  
    } while (i < dataSize); 

    return remaining == EXPECTING_HEADER;
}

/****** 
 * WHAT WAS CORE IDEA? Alright so the core idea is quite simple. We enter a do while loop where if we are expecting a header we go into an if block where depending on how many bytes the full UTF-8 payload has we check various
 * header variants. Once a valid header variant is found we can identify the remaining bytes within that UTF-8 payload and iterate over those to have valids MSBs of '10' (the use of remaining variables helps to track this). Once 
 * remaining reaches 0 it means we have iterated over a full utf-8 payload and the next index in "data" must hold a header byte, thus we repeat the process once more. We iterate until bytes counter becomes greater or equal to "dataSize".

 * WHAT TIME COMPLEXITY? O (n) where n is the amount of bytes in data.
 * 
 * WHAT SPACE COMPLEXITY? O (1)
 * 
 *  ***/


