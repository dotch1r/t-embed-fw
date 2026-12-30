// =============================================================
//  Setup_GlassOS.h — TFT_eSPI custom setup for LILYGO T-Embed CC1101 Plus
//
//  HOW TO INSTALL (ArduinoDroid, no computer needed):
//   1. Install the "TFT_eSPI" library (by Bodmer) via ArduinoDroid's
//      Library Manager.
//   2. Find where ArduinoDroid put it — usually:
//        /storage/emulated/0/ArduinoDroid/libraries/TFT_eSPI/
//      (use ArduinoDroid's built-in file browser if unsure)
//   3. Copy THIS file into:
//        .../TFT_eSPI/User_Setups/Setup_GlassOS.h
//   4. Open:
//        .../TFT_eSPI/User_Setup_Select.h
//      Comment out the default "#include <User_Setup.h>" line and add:
//        #include <User_Setups/Setup_GlassOS.h>
//   5. Rebuild. If you ever update the TFT_eSPI library, redo steps 3-4.
// =============================================================
#define USER_SETUP_ID 300

#define ST7789_DRIVER
#define TFT_RGB_ORDER TFT_BGR

#define TFT_WIDTH  170
#define TFT_HEIGHT 320

#define TFT_MOSI  9
#define TFT_SCLK  11
#define TFT_CS    41
#define TFT_DC    16
#define TFT_RST   40
#define TFT_BL    21
#define TFT_BACKLIGHT_ON HIGH

#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT

#define SPI_FREQUENCY       40000000
#define SPI_READ_FREQUENCY  16000000
