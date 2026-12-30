/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SAdditionalStationInfoHD {
public:
    char m_unused0[12];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class SProgramDataHD {
public:
    char m_unused0[8];
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

int trim(CHBString &) __asm__("FUN_08078b58");
void normalizeInfo(SAdditionalStationInfoHD &info) __asm__("FUN_087dbf20");
void trimProgramData(SProgramDataHD &data) __asm__("FUN_087dbf54");

void normalizeInfo(SAdditionalStationInfoHD &info)
{
    trim(info.m_12);
    trim(info.m_16);
    trim(info.m_20);
    trim(info.m_24);
}

void trimProgramData(SProgramDataHD &data)
{
    trim(data.m_8);
    trim(data.m_12);
    trim(data.m_16);
    trim(data.m_20);
    trim(data.m_24);
    trim(data.m_28);
    trim(data.m_32);
    trim(data.m_36);
    trim(data.m_40);
}
