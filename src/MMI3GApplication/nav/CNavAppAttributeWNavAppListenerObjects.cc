/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV31CNavAppAttributeWNavAppListener=0x093ec950 _ZN15CNavAppListenerC2Ev=0x08178e28 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN31CNavAppAttributeWNavAppListenerC1Ev=0x08133980 */

#pragma interface

#include "CHBMemoryStream.h"

class CNavAppListener {
public:
    CNavAppListener();
    virtual ~CNavAppListener();

    int m_4[3];
};

class CNavAppAttributeWNavAppListener : public CNavAppListener {
public:
    CNavAppAttributeWNavAppListener();
    virtual ~CNavAppAttributeWNavAppListener();

private:
    CHBMemoryStream m_16;
};

CNavAppAttributeWNavAppListener::CNavAppAttributeWNavAppListener()
{
}
