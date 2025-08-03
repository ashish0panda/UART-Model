#include <string.h>
#include "uart.h"

static char message[1024];
static int count = 0, index = 0;

unsigned char calculate_crc(unsigned char payload) {
    unsigned char crc = 0;
    for (int i = 0; i < 4; i++) crc ^= (payload >> i) & 1;
    return crc;
}

unsigned char correct_nibble(unsigned char payload, unsigned char received_parity) {
    unsigned char computed_parity = calculate_crc(payload);
    if (computed_parity == received_parity) {
        return payload;
    } else {
        for (int i = 0; i < 4; i++) {
            unsigned char temp = payload ^ (1 << i);
            if (calculate_crc(temp) == received_parity) {
                return temp;
            }
        }
        return payload;
    }
}

void device(unsigned char frame) {
    unsigned char payload = (frame >> 3) & 0x0F;
    unsigned char parity = (frame >> 2) & 0x01;
    unsigned char end = frame & 0x01;

    unsigned char corrected = correct_nibble(payload, parity);

    if (count % 2 == 0) {
        message[index] = corrected << 4;
    } else {
        message[index++] |= corrected;
    }

    count++;

    if (end) {
        message[index] = '\0';
        output(message);
        count = 0;
        index = 0;
    }
}
