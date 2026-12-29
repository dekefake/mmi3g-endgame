/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CTraceObject=0x093d5498 _ZN12CTraceObjectD1Ev=0x08079574 _ZN12CTraceObjectD0Ev=0x0807958c _ZdlPv=0x0807e414 _ZN12CTraceObjectD2Ev=0x0807955c */

#pragma interface

class CTraceObject {
public:
    virtual ~CTraceObject();
};

CTraceObject::~CTraceObject()
{
}
