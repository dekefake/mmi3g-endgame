/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV31CNavAppAttributeWNavAppListener=0x093ec950 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CNavAppListenerD2Ev=0x08178e4c _ZN31CNavAppAttributeWNavAppListenerD1Ev=0x08133918 _ZN31CNavAppAttributeWNavAppListenerD0Ev=0x08133948 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBMemoryStream.h"

class CNavAppListener {
public:
    virtual ~CNavAppListener();

    int m_4[3];
};

class CNavAppAttributeWNavAppListener : public CNavAppListener {
public:
    virtual ~CNavAppAttributeWNavAppListener();

private:
    CHBMemoryStream m_16;
};

CNavAppAttributeWNavAppListener::~CNavAppAttributeWNavAppListener()
{
}
