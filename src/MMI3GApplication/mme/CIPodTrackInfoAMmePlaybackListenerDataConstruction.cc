/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN38CIPodTrackInfoAMmePlaybackListenerDataD1Ev=0x087875ec */
#include "CHBString.h"

class CIPodTrackInfoAMmePlaybackListenerData {
public:
    ~CIPodTrackInfoAMmePlaybackListenerData();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
    int m_20[4];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
};

CIPodTrackInfoAMmePlaybackListenerData::~CIPodTrackInfoAMmePlaybackListenerData()
{
}
