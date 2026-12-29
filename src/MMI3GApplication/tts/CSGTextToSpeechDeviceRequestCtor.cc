/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSGTextToSpeechDeviceRequestData {
public:
    void init() __asm__("FUN_0848ef10");

    char *m_0;
    char *m_1;
    int m_2;
    char *m_3;
    char *m_4;
};

void CSGTextToSpeechDeviceRequestData::init()
{
    char *empty = hbEmptyString;
    m_0 = empty;
    m_1 = empty;
    m_3 = empty;
    m_4 = empty;
}
