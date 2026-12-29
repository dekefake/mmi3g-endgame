/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CSGVideoManagementStubBase=0x0951e314 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CVideoListStateC1Ev=0x084298c4 _ZN26CSGVideoManagementStubBaseC2Ev=0x0847d1d8 */

#pragma interface

#include "CHBStubBase.h"

class CVideoListState {
public:
    CVideoListState();

    int m_0;
};

class CSGVideoManagementStubBase : public CHBStubBase {
public:
    CSGVideoManagementStubBase();
    virtual ~CSGVideoManagementStubBase();

private:
    int m_108;
    CVideoListState m_112;
    int m_116[3];
    int m_128;
    int m_132;
};

extern const char textSGVideoManagement[] __asm__("s_0951e3b0");

CSGVideoManagementStubBase::CSGVideoManagementStubBase()
    : CHBStubBase(textSGVideoManagement, 31)
{
    m_128 = 0;
    m_132 = 0;
}
