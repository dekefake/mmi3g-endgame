/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN18CHBMostOverIPEventC1ERK17CMoipNetworkState=0x08df5a34 */

#include "CHBMemoryStream.h"

class CMoipNetworkState;

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();

    char m_data0[44];
};

class CHBMostOverIPEvent {
public:
    CHBMostOverIPEvent(const CMoipNetworkState &moipNetworkState);

    char m_unused0[16];
    CMoipMessage m_16;
    CHBMemoryStream m_60;
};

class CMoipNetworkState {
public:
    int m_0;
};

void set(CHBMostOverIPEvent *, const int &) __asm__("FUN_08df59f0");

CHBMostOverIPEvent::CHBMostOverIPEvent(const CMoipNetworkState &moipNetworkState)
{
    set(this, moipNetworkState.m_0);
}
