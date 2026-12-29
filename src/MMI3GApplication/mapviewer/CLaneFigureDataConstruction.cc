/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CLaneFigureDataC1Ev=0x08d5e1f8 _ZTV18CTmcWndServiceBase=0x0983baac _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CTmcWndServiceBaseC2Ev=0x08d5e388 */

#pragma interface

#include "CHBStubBase.h"

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CLaneFigureData : public CGPointerListBase {
public:
    CLaneFigureData();

    int m_12;
};

class CTmcWndServiceBase : public CHBStubBase {
public:
    CTmcWndServiceBase();
    virtual ~CTmcWndServiceBase();
};

extern const char textSGTmcWindowClient[] __asm__("s_0983bb08");

CLaneFigureData::CLaneFigureData()
{
    m_12 = 0;
}

CTmcWndServiceBase::CTmcWndServiceBase()
    : CHBStubBase(textSGTmcWindowClient, 8)
{
}
