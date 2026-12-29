/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12STuneStationD1Ev=0x08445fcc _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN18CTunerExclusiveFSMD1Ev=0x08351d24 _ZN5SDataD2Ev=0x08351c68 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV18CTunerExclusiveFSM=0x09491554 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class SData {
public:
    ~SData();
    virtual void vf00();

    char m_unused4[96];
};

class CHBTimer {
public:
    ~CHBTimer();

    char m_data0[24];
};

class STuneStation {
public:
    ~STuneStation();

    char m_data0[8];
};

class CTunerExclusiveFSM : public CHBTimerListener, public SData {
public:
    virtual ~CTunerExclusiveFSM();

    CHBTimer m_116;
    STuneStation m_140;
    STuneStation m_148;
    STuneStation m_156;
};

void removeReceiver(SData *) __asm__("FUN_08351b40");

CTunerExclusiveFSM::~CTunerExclusiveFSM()
{
    removeReceiver(this);
}
