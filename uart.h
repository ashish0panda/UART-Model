#ifndef UART_H
#define UART_H

// From output.c
void output(char *message);

// From device.c
unsigned char calculate_crc(unsigned char payload);
unsigned char correct_nibble(unsigned char payload, unsigned char received_parity);
void device(unsigned char frame);

// From bus.c
void bus(unsigned char frame);

// From datalink.c
unsigned char crc(unsigned char payload);
void datalink_layer(char *str);

// From driver.c
void driver(char *str);

#endif

