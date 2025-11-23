#ifndef TrackerSD_h
#define TrackerSD_h

#include <Arduino.h>
#include <SdFat.h>


class TrackerSD
{
  public:
    TrackerSD(int sd_chipSelect);
    void begin();
    SdFat& getSdRef();   // renamed, still returns a reference
  private:
    int _sd_chipSelect;
    SdFat _sd;
    FsFile _file;
};


TrackerSD *getTrackerSD();

#endif