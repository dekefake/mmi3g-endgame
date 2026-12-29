/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN17CMmeObjectMember0D1Ev=0x08403344 _ZN17CMmeObjectMember1D1Ev=0x084011b8 _ZN29CPlaybackMainFSMSecondaryBaseD2Ev=0x08403294 _ZN29CPlaybackSkipFSMSecondaryBaseD2Ev=0x08401114 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV17CMmeObjectMember0=0x09505cfc _ZTV17CMmeObjectMember1=0x09505740 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class SData2;
class CGMmeZoneNotifyEvent;

class CGMmeZoneEventWorker {
public:
    void post(const CGMmeZoneNotifyEvent &ev) __asm__("FUN_083fffd8");

    char m_unused0[136];
    SData2 *m_136;
};

class SData3 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[20];
    SData3 m_20;
};

class CPlaybackSkipFSMSecondaryBase {
public:
    ~CPlaybackSkipFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);

    char m_unused4[64];
};

class CHBString {
public:
    ~CHBString();

    char m_data[4];
};

class CMmeObjectMember1 : public CHBTimerListener, public CPlaybackSkipFSMSecondaryBase {
public:
    virtual ~CMmeObjectMember1();
    virtual void vf04();

    CHBTimer m_84;
    int m_100;
    char m_unused104[28];
    CHBString m_132;
};

class CPlaybackMainFSMSecondaryBase {
public:
    ~CPlaybackMainFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);

    char m_unused4[164];
};

class CMmeObjectMember0 : public CHBTimerListener, public CPlaybackMainFSMSecondaryBase {
public:
    virtual ~CMmeObjectMember0();
    virtual void vf04();

    CHBTimer m_184;
    int m_200;
    CHBTimer m_204;
    int m_220;
    CHBTimer m_224;
};

class SData {
public:
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    SData3 *m_4;
};

SData *create(const CGMmeZoneNotifyEvent &) __asm__("FUN_083fabb0");
void removeReceiver(CPlaybackSkipFSMSecondaryBase *) __asm__("FUN_08400fd4");
void removeReceiver2(CPlaybackMainFSMSecondaryBase *) __asm__("FUN_0840309c");

void CGMmeZoneEventWorker::post(const CGMmeZoneNotifyEvent &ev)
{
    SData *data = create(ev);
    data->m_4 = &m_136->m_20;
    data->vf0c();
}

CMmeObjectMember1::~CMmeObjectMember1()
{
    removeReceiver(this);
}

CMmeObjectMember0::~CMmeObjectMember0()
{
    removeReceiver2(this);
}
