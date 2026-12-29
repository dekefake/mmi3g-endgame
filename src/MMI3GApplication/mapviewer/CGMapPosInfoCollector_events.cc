/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
#include "CGMapPosInfoCollector.h"

void CGMapPosInfoCollector::processEvent(const CHBEventBase &event)
{
    switch (event.m_id) {
    case 0x8000000a:
        handleLocation();
        break;
    case 0x80000003:
        handleDetails();
        break;
    case 0x80000009:
        handleVicinityDescription();
        break;
    case 0x80000005:
        handleCountryAbbreviation();
        break;
    }
}
