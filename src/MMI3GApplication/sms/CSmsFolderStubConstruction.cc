/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CSmsFolderStub=0x096ed960 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSmsFolderStubC2Ev=0x08968cf4 */

#pragma interface

#include "CHBStubBase.h"

class CSmsFolderStub : public CHBStubBase {
public:
    CSmsFolderStub();
    virtual ~CSmsFolderStub();

private:
    int m_108;
    int m_112;
};

extern const char textSPSmsForBths[] __asm__("s_096ed9a8");

CSmsFolderStub::CSmsFolderStub()
    : CHBStubBase(textSPSmsForBths, 10)
{
    m_112 = 0;
}
