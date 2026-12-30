/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CSPHPersistenceStub=0x099d8794 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CSPHPersistenceStubC2Ev=0x0919b724 */

#pragma interface

#include "CHBStubBase.h"

class CSPHPersistenceStub : public CHBStubBase {
public:
    CSPHPersistenceStub();
    virtual ~CSPHPersistenceStub();

private:
    int m_108;
    int m_112;
};

extern const char textSPHPersistence[] __asm__("s_099d8888");

CSPHPersistenceStub::CSPHPersistenceStub()
    : CHBStubBase(textSPHPersistence, 32)
{
    m_112 = 0;
}
