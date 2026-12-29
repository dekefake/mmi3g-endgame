/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CTunerRequestQueueBase=0x0951b210 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN22CTunerRequestQueueBaseD1Ev=0x08443e14 _ZN22CTunerRequestQueueBaseD0Ev=0x08443e44 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CTunerRequestQueueBase : public CHBStubBase {
public:
    CTunerRequestQueueBase();
    virtual ~CTunerRequestQueueBase();

private:
    int m_108[2];
    CMostPayload m_116;
};

CTunerRequestQueueBase::~CTunerRequestQueueBase()
{
}
