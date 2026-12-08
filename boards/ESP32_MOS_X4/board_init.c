#include <stdio.h>
#include "driver/gpio.h"

extern void boardctrl_startup(void);

/* The four relay outputs wakeup floating, and normally end up with 5v across them.*/
void esp32_mos_x4_board_startup(void) {
    const gpio_num_t mos_pins[] = {GPIO_NUM_16, GPIO_NUM_17, GPIO_NUM_26, GPIO_NUM_27};
    for (int i = 0; i < 4; i++) {
        gpio_reset_pin(mos_pins[i]);
        gpio_set_direction(mos_pins[i], GPIO_MODE_OUTPUT);
        gpio_set_level(mos_pins[i], 0);
    }

    // Run standard NVS and flash/VFS setup
    boardctrl_startup();
}