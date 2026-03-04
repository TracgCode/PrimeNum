#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#include "Numeric.h"
#include "LinkedList.h"
#include "Utils.h"

travsalReturnType checkPrime(uint64_t knownPrime, void *numObj);

void findPrime(uint64_t maxNum) {
    LinkedList knownPrimeList = createLinkedList();
    appendList(&knownPrimeList, 2);
    printf("0\t1\t2\t");

    uint64_t tabCount = 3;
    for (uint64_t num = 3; num <= maxNum; num += 1) {
        bool isPrime = travsalList(&knownPrimeList, checkPrime, (void *)&num);
        if (isPrime) {
            printf("%llu\t", num);
            appendList(&knownPrimeList, num);
        } else continue;
        
        tabCount += 1;
        if (tabCount >= 10) {
            putc('\n', stdout);
            tabCount = 0;
        }
    }
    
}

travsalReturnType checkPrime(uint64_t knownPrime, void *numObj) {
    travsalReturnType returnVal;
    uint64_t num = *(uint64_t *)numObj;

    if (knownPrime << 1 > num) {
        returnVal.forceQuit = true;
    } else returnVal.forceQuit = false;

    if (num % knownPrime == 0) {
        returnVal.status = false;
    } else returnVal.status = true;

    return returnVal;
}