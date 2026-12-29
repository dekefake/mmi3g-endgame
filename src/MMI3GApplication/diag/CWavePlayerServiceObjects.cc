/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CWavePlayerService=0x09719d7c _ZN20CMapScrollMapperBaseC2Ev=0x08523768 _ZN18CWavePlayerServiceC1ERK9CHBStringP19CWavePlayerListener=0x089b96bc */
#include "CHBString.h"

#pragma interface

class CWavePlayerListener;
class CWavePlayerService;

class CMapScrollMapperBase {
public:
    CMapScrollMapperBase();
    virtual ~CMapScrollMapperBase();

    int m_4[5];
};

class CWavePlayerServiceData {
public:
    void init(CWavePlayerService *owner) __asm__("FUN_089b95b4");

    int m_0;
};

class CWavePlayerService : public CMapScrollMapperBase {
public:
    CWavePlayerService(const CHBString &string, CWavePlayerListener *wavePlayerListener);
    virtual ~CWavePlayerService();

private:
    CWavePlayerListener *m_24;
    CWavePlayerServiceData m_28;
};

CWavePlayerService::CWavePlayerService(const CHBString &string, CWavePlayerListener *wavePlayerListener)
{
    m_24 = wavePlayerListener;
    m_28.init(this);
}
