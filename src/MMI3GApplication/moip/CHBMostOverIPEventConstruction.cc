/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN11MOSTMessageD1Ev=0x0808cdc0 _ZN18CHBMostOverIPEventD1Ev=0x08df5820 */

#include "CHBMemoryStream.h"

class MOSTMessage {
public:
    ~MOSTMessage();

    int m_0;
};

class CHBMostOverIPEvent {
public:
    ~CHBMostOverIPEvent();

private:
    int m_0[4];
    MOSTMessage m_16;
    int m_20[10];
    CHBMemoryStream m_60;
};

CHBMostOverIPEvent::~CHBMostOverIPEvent()
{
}
