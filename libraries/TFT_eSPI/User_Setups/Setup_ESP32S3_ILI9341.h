// Custom setup for ESP32-S3 + ILI9341 (320x240) using TFT_eSPI
// ILI9341 Pin → ESP32-S3 Pin
// VCC   → 3.3V
// GND   → GND
// CS    → GPIO10
// RESET → GPIO9
// DC    → GPIO8
// SDI   → GPIO11 (MOSI)
// SCK   → GPIO12
// LED   → 3.3V (backlight always on)
// SDO   → not connected

#define USER_SETUP_ID 1234

// Driver
#define ILI9341_DRIVER

// Pins
#define TFT_MOSI 11
#define TFT_SCLK 12
#define TFT_CS   10
#define TFT_DC    8
#define TFT_RST   9
#define TFT_MISO -1

// Display options
#define TFT_RGB_ORDER TFT_RGB
#define TFT_INVERSION_OFF

// Fonts / features
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT

// SPI frequencies
#define SPI_FREQUENCY       40000000
#define SPI_READ_FREQUENCY  20000000
#define SPI_TOUCH_FREQUENCY 2500000

