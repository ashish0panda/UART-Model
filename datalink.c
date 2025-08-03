#include <stdio.h>
#include <string.h>
#include "uart.h"

#define FRAME_SIZE 8;

unsigned char crc(unsigned char payload) {
    unsigned char c = 0;
    for (int i = 0; i < 4; i++) {
        c ^= (payload >> i) & 1;
    }
    return c;
}

void datalink_layer(char *str) {
    printf("__________DataLink Layer_________\n");

    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        unsigned char ch = str[i];

        for (int j = 0; j < 2; j++) {
            unsigned char nibble = (j == 0) ? (ch >> 4) & 0x0F : ch & 0x0F;
            unsigned char parity = crc(nibble);

            unsigned char frame = 0;
            if (i == 0 && j == 0) frame |= 0x80;
            frame |= (nibble << 3);
            frame |= (parity << 2);
            if (i == n - 1 && j == 1) frame |= 0x01;
            bus(frame);
        }
    }



}