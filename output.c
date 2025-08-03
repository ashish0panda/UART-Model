#include <stdio.h>
#include "uart.h"

void output(char *message) {
    printf("\n___________Received Message__________\n");
    printf("%s",message);
}
