#include<stdio.h>
#include "uart.h"

int main(){
    printf("__________Main Function__________\n");
    char str[1024];
    printf("Enter message: ");
    fgets(str, sizeof(str), stdin);
    sprintf(str,"%s",str);
    driver(str);
    return 0;
}
