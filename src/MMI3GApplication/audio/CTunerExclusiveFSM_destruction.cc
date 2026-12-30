/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12STuneStationD1Ev=0x08445fcc _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN18CTunerExclusiveFSMD1Ev=0x08351d24 _ZN5SDataD2Ev=0x08351c68 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV18CTunerExclusiveFSM=0x09491554 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class SData {
public:
    ~SData();
    virtual void processEvent(const CHBTimerEvent &event);

    char m_unused4[96];
};

class STuneStation {
public:
    ~STuneStation();

    char m_data0[8];
};

class CTunerExclusiveFSM : public CHBTimerListener, public SData {
public:
    virtual ~CTunerExclusiveFSM();
    virtual void vf04();

    CHBTimer m_116;
    int m_132[2];
    STuneStation m_140;
    STuneStation m_148;
    STuneStation m_156;
};

void removeReceiver(SData *) __asm__("FUN_08351b40");

CTunerExclusiveFSM::~CTunerExclusiveFSM()
{
    removeReceiver(this);
}
