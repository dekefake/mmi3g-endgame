/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDevicePositioningCtrl.h"

class CPositionInfoFunction {
public:
    int setDirection(unsigned short direction) __asm__("FUN_08dfb6b4");
    int setLongitude(int longitude) __asm__("FUN_08dfb70c");
    int setLatitude(int latitude) __asm__("FUN_08dfb764");
    int setQuality(unsigned char quality) __asm__("FUN_08dfb7bc");
    int setHeight(short height) __asm__("FUN_08dfb814");
    int send() __asm__("FUN_08099b1a");
};

struct SPositionInfo {
    int m_0;
    unsigned short m_direction;
    int m_8;
    int m_longitude;
    int m_latitude;
    unsigned char m_quality;
    short m_height;
};

struct SPositioningDevice {
    int m_0[43];
    char *m_fblock;
};

void CNavExDevicePositioning::responsePositionInfo(const CNavPosition &position)
{
    const SPositionInfo &info = (const SPositionInfo &)position;
    CPositionInfoFunction &function = *(CPositionInfoFunction *)(((SPositioningDevice *)this)->m_fblock + 15160);
    function.setDirection(info.m_direction);
    function.setLongitude(info.m_longitude);
    function.setLatitude(info.m_latitude);
    function.setQuality(info.m_quality);
    if (function.setHeight(info.m_height))
        function.send();
}
