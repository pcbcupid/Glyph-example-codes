#include "AudioTools.h"

AudioInfo info(44100, 1, 32);
I2SStream i2sStream; // Access I2S as stream
CsvOutput<int32_t> csvOutput(Serial);
StreamCopy copier(csvOutput, i2sStream); // copy i2sStream to csvOutput

// Arduino Setup
void setup(void) 
{
    Serial.begin(115200);
    AudioToolsLogger.begin(Serial, AudioToolsLogLevel::Info);
    
    auto cfg = i2sStream.defaultConfig(RX_MODE);
    cfg.copyFrom(info);
    cfg.i2s_format = I2S_STD_FORMAT; // or try with I2S_LSB_FORMAT
    cfg.pin_ws = 22;
    cfg.pin_bck = 20;
    cfg.pin_data_rx = 21; //SD Pin
    cfg.is_master = true; 
    cfg.use_apll = false;
    i2sStream.begin(cfg);

    // make sure that we have the correct channels set up
    csvOutput.begin(info);
}

// Arduino loop - copy data
void loop() 
{
    copier.copy();
}