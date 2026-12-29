/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CTunerCallbacksBase=0x0951b134 _ZN20CSGHDTunerAttribute1D1Ev=0x08f6c748 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN19CTunerCallbacksBaseD2Ev=0x08442fc8 */

#pragma interface

#include "CHBStubBase.h"

class CSGHDTunerAttribute1 {
public:
    ~CSGHDTunerAttribute1();

    int m_0;
};

class CTunerCallbacksBase : public CHBStubBase {
public:
    CTunerCallbacksBase();
    virtual ~CTunerCallbacksBase();

private:
    int m_108;
    CSGHDTunerAttribute1 m_112;
};

CTunerCallbacksBase::~CTunerCallbacksBase()
{
}
