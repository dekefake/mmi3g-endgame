/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CMoipMessageBaseC2Ev=0x0808d108 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN10MOSTHeaderD2Ev=0x0808d21c _ZN11MOSTMessageD1Ev=0x0808cdc0 */

#include "CHBMemoryStream.h"

class CMoipMessageBase {
public:
    CMoipMessageBase();

    int m_0[3];
};

class CMoipMessage : public CMoipMessageBase {
public:
    CMoipMessage();

    CHBMemoryStream m_12;
    int m_36;
    int m_40;
};

class MOSTHeader {
public:
    ~MOSTHeader();

    int m_0[3];
};

class MOSTMessage : public MOSTHeader {
public:
    ~MOSTMessage();

    CHBMemoryStream m_12;
};

CMoipMessage::CMoipMessage()
{
    m_36 = 0;
    m_40 = 255;
}

MOSTMessage::~MOSTMessage()
{
}
