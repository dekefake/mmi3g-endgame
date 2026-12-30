/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN18CHBMostOverIPEventC1ERK17CMoipRegistration=0x08df5ab8 */

#include "CHBMemoryStream.h"

class CMoipRegistration;

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();

    char m_data0[44];
};

class CHBMostOverIPEvent {
public:
    CHBMostOverIPEvent(const CMoipRegistration &moipRegistration);
    void set(const CMoipRegistration &) __asm__("FUN_08df5a70");

    char m_unused0[16];
    CMoipMessage m_16;
    CHBMemoryStream m_60;
};

CHBMostOverIPEvent::CHBMostOverIPEvent(const CMoipRegistration &moipRegistration)
{
    set(moipRegistration);
}
