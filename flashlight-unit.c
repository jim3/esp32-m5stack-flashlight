#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_rom_sys.h"

#define FLASH_PIN 22 // Pin 22

void set_flash_mode(int pulses) {
    if (pulses <= 0) {
        gpio_set_level(FLASH_PIN, 0);
        return;
    }

    // Send a pulse train to set the flash mode
    for (int i = 0; i < pulses; i++) {
        gpio_set_level(FLASH_PIN, 0);
        esp_rom_delay_us(4);
        gpio_set_level(FLASH_PIN, 1);
        esp_rom_delay_us(4);
    }
}

void app_main(void) {
    // Initialize the flash pin
    gpio_reset_pin(FLASH_PIN);
    gpio_set_direction(FLASH_PIN, GPIO_MODE_OUTPUT);
    gpio_set_level(FLASH_PIN, 0);

    printf("Flashlight Initialized. Starting Pulse Test...\n");

    
    while (1) {
        printf("Firing Flash (Mode 1)...\n");
        set_flash_mode(1); // 1 pulse = Mode 1
        
        vTaskDelay(pdMS_TO_TICKS(50)); // Wait 50ms

        printf("Turning Off...\n");
        set_flash_mode(0);
        
        vTaskDelay(pdMS_TO_TICKS(5000)); // Wait 5 seconds
    }
}
