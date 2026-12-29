/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CNavDevSpeakerDataD1Ev=0x08100d00 _ZN9CHBStringD1Ev=0x08077774 _ZN15CGNavDevSpeakerD1Ev=0x08100d5c */
#include "CHBString.h"

class CNavDevSpeakerData {
public:
    ~CNavDevSpeakerData();

    int m_0;
};

class CGNavDevSpeaker {
public:
    ~CGNavDevSpeaker();

private:
    int m_0;
    CHBString m_4;
    CNavDevSpeakerData m_8;
};

CGNavDevSpeaker::~CGNavDevSpeaker()
{
}
