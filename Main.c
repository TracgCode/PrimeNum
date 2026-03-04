#include <stdbool.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>

#include "LinkedList.h"
#include "Numeric.h"

int main(int argc, char **argv) {
    if (argc < 2) {
        puts("Need two arguments");
        return EXIT_FAILURE;
    }

    uint64_t maxNum;
    sscanf(argv[1], "%llu", &maxNum);

    findPrime(maxNum);
}