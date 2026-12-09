#include <inttypes.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>

typedef struct Pair {
    int32_t first;
    int32_t second;
} Pair;

bool initPair(Pair* p){
    if (p == NULL) return false;
    p->first=0;
    p->second=0;

    return true;
}

bool fillPair(Pair* p, int32_t val1, int32_t val2){
    if (p == NULL) return false;
    p->first = val1;
    p->second = val2;

    return true;
}

bool copyPair(const Pair* src, Pair* dst){
    if (src == NULL || dst == NULL) return false;
    memcpy(dst, src, sizeof(Pair));

    return true;
}

bool swapPair(Pair* p1, Pair* p2){
    if (p1 == NULL || p2 == NULL) return false;
    //WORKS IF PAIR STAYS with 2 elements
    //better solution would be to copy sizeof(Pair) bytes from
    //one poiner to another pointer (with a temp ptr to hold values of one of them).
    int32_t temp_p1_1st = p1->first;
    int32_t temp_p1_2nd = p1->second;

    p1->first=p2->first;
    p1->second=p2->second;

    p2->first = temp_p1_1st;
    p2->second = temp_p1_2nd;

    return true;
}

bool equalPair(const Pair* p1, const Pair* p2, uint8_t* status){
    if (status == NULL) return false;
    if (p1 == NULL || p2 == NULL){
        *status = 1U;
        return false;
    } 

    *status = 0U;
    return ( (p1->first == p2->first) && (p1->second == p2->second) );
}

bool orderDescPair(Pair* p){
    if (p == NULL) return false;
    if (p->first < p->second){
        int32_t temp = p->first;

        p->first=p->second;
        p->second=temp;
    }

    return true;
}

bool orderAscPair(Pair* p){
    if (p == NULL) return false;
    if (p->first > p->second){
        int32_t temp = p->first;

        p->first=p->second;
        p->second=temp;
    }

    return true;
}

bool firstElementPair(const Pair* p, int32_t* out){
    if (p == NULL || out == NULL) return false;
    *out = p->first;

    return true;
}

bool secondElementPair(const Pair* p, int32_t* out){
    if (p == NULL || out == NULL) return false;
    *out = p->second;

    return true;
}


int main(void) {
    return 0;
}