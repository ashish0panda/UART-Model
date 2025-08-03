#include <stdlib.h>
#include "uart.h"

void bus(unsigned char frame) {
    double r= (double) rand()/ RAND_MAX;
    if (r<0.001) {
        int flip_bit=rand()%8;
        frame^=(1<<flip_bit);
    }
    device(frame);
}