/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV34CIPodTrackInfoAMmePlaybackListener=0x095f2cb8 _ZN9CHBStringD1Ev=0x08077774 _ZN38CIPodTrackInfoAMmePlaybackListenerDataD1Ev=0x087875ec _ZN20CMmePlaybackListenerD2Ev=0x08463194 _ZN34CIPodTrackInfoAMmePlaybackListenerD1Ev=0x087876b4 _ZN34CIPodTrackInfoAMmePlaybackListenerD0Ev=0x08787704 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CMmeZone;

class CMmePlaybackListener {
public:
    virtual ~CMmePlaybackListener();

    int m_4[4];
};

class CIPodTrackInfoAMmePlaybackListenerData {
public:
    ~CIPodTrackInfoAMmePlaybackListenerData();

    int m_0;
};

class CIPodTrackInfoAMmePlaybackListener : public CMmePlaybackListener {
public:
    virtual ~CIPodTrackInfoAMmePlaybackListener();

private:
    CMmeZone *m_20;
    CIPodTrackInfoAMmePlaybackListenerData m_24;
    int m_28[25];
    CHBString m_128;
};

class CMmeZone {
public:
    void release() __asm__("FUN_08461f9c");
};

CIPodTrackInfoAMmePlaybackListener::~CIPodTrackInfoAMmePlaybackListener()
{
    m_20->release();
}
