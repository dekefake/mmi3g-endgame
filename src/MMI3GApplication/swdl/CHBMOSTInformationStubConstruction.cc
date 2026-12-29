/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CHBMOSTInformationStub=0x0985235c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CHBMOSTInformationStubC2Ev=0x08dd3730 */

#pragma interface

#include "CHBStubBase.h"

class CHBMOSTInformationStub : public CHBStubBase {
public:
    CHBMOSTInformationStub();
    virtual ~CHBMOSTInformationStub();

private:
    int m_108;
    int m_112;
};

extern const char textSGMostSubsystem[] __asm__("s_09852380");

CHBMOSTInformationStub::CHBMOSTInformationStub()
    : CHBStubBase(textSGMostSubsystem, 1)
{
    m_112 = 0;
}
