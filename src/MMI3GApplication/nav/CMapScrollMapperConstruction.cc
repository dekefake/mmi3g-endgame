/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CMapScrollMapper=0x09562d3c _ZN20CMapScrollMapperBaseC2Ev=0x08523768 _ZN19CMapScrollFrameRateC1EPv=0x0856d734 _ZN21CPersistentNavOptionsC1EPv=0x0856d83c _ZN16CMapScrollSpeed1C1EPv=0x0856d944 _ZN16CMapScrollSpeed2C1EPv=0x0856da4c _ZN16CMapScrollSpeed3C1EPv=0x0856db54 _ZN14CMapScrollModeC1EPv=0x0856dc5c _ZN16CMapScrollMapperC1ERK9CHBStringP22CMapScrollDataListener=0x0856dd5c */
#include "CHBString.h"

#pragma interface

class CMapScrollDataListener;

class CMapScrollFrameRate {
public:
    CMapScrollFrameRate(void *value);

    int m_0;
};

class CMapScrollMapperBase {
public:
    CMapScrollMapperBase();
    virtual ~CMapScrollMapperBase();

    int m_4[5];
};

class CPersistentNavOptions {
public:
    CPersistentNavOptions(void *value);

    int m_0;
};

class CMapScrollSpeed1 {
public:
    CMapScrollSpeed1(void *value);

    int m_0;
};

class CMapScrollSpeed2 {
public:
    CMapScrollSpeed2(void *value);

    int m_0;
};

class CMapScrollSpeed3 {
public:
    CMapScrollSpeed3(void *value);

    int m_0;
};

class CMapScrollMode {
public:
    CMapScrollMode(void *value);

    int m_0;
};

class CMapScrollMapper : public CMapScrollMapperBase {
public:
    CMapScrollMapper(const CHBString &string, CMapScrollDataListener *mapScrollDataListener);
    virtual ~CMapScrollMapper();

private:
    CMapScrollDataListener *m_24;
    CMapScrollFrameRate m_28;
    int m_32[6];
    CPersistentNavOptions m_56;
    int m_60[6];
    CMapScrollSpeed1 m_84;
    int m_88[6];
    CMapScrollSpeed2 m_112;
    int m_116[6];
    CMapScrollSpeed3 m_speed3;
    int m_144[6];
    CMapScrollMode m_mode;
};

CMapScrollMapper::CMapScrollMapper(const CHBString &string, CMapScrollDataListener *mapScrollDataListener)
    : m_24(mapScrollDataListener), m_28(this), m_56(this), m_84(this), m_112(this), m_speed3(this), m_mode(this)
{
}
