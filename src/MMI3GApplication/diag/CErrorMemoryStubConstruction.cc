/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CErrorMemoryStub=0x0997c668 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CErrorMemoryStubC2Ev=0x09029e94 */

#pragma interface

#include "CHBStubBase.h"

class CErrorMemoryStub : public CHBStubBase {
public:
    CErrorMemoryStub();
    virtual ~CErrorMemoryStub();

private:
    int m_108;
    int m_112;
};

extern const char textSGErrorMemoryApp[] __asm__("s_0997c69c");

CErrorMemoryStub::CErrorMemoryStub()
    : CHBStubBase(textSGErrorMemoryApp, 5)
{
    m_112 = 0;
}
