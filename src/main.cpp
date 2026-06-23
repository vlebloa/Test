#include <M5Unified.h>

/**
 * @brief la fonction de config
 * 
 */
void setup() {
    auto cfg = M5.config();

    M5.begin(cfg);

    auto &disp = M5.Display;

    disp.setTextSize(2);
    disp.setTextColor(TFT_YELLOW);
    disp.setCursor(80, 0);
    disp.println("Hello The World !");
}

void loop() {
    M5.update();
    
}