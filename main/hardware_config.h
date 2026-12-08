#ifndef HARDWARE_CONFIG_H
#define HARDWARE_CONFIG_H

#include "driver/gpio.h"
#include "driver/spi_master.h"
#include "driver/i2c_master.h"

// --- 1. Силовая периферия (Реле управления светом) ---
#define RELAY_LIGHT_GPIO            GPIO_NUM_17

// --- 2. Звуковой оповещатель (Зуммер KY-006) ---
#define KY_006_GPIO_PIN             GPIO_NUM_25

// --- 3. Часы реального времени DS3231 (I2C шина) ---
#define I2C_MASTER_NUM              I2C_NUM_0
#define I2C_MASTER_SDA_GPIO         GPIO_NUM_33
#define I2C_MASTER_SCL_GPIO         GPIO_NUM_32
#define I2C_MASTER_FREQ_HZ          100000    // 100 kHz

// --- 4. Сегментный дисплей TM1637 (Таймер) ---
#define TM1637_CLK_PIN              GPIO_NUM_22
#define TM1637_DIO_PIN              GPIO_NUM_21

// --- 5. Цветной TFT-дисплей ST7735 (SPI шина) ---
#define TFT_SPI_HOST                SPI2_HOST
#define DISPLAY_SCL_PIN             GPIO_NUM_14
#define DISPLAY_SDA_PIN             GPIO_NUM_23
#define DISPLAY_RES_PIN             GPIO_NUM_4
#define DISPLAY_DC_PIN              GPIO_NUM_26
#define DISPLAY_CS_PIN              GPIO_NUM_5
#define DISPLAY_BL_PIN              GPIO_NUM_15

#endif // HARDWARE_CONFIG_H
