#include "uart.h"

void driver(char *str) {
    printf("__________Driver function__________\n");
    datalink_layer(str);
}