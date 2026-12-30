/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSNavItem1D1Ev=0x08dc04cc _ZN11CGSNavItem2D1Ev=0x08db88a8 _ZN11CGSNavItem3D1Ev=0x08dc2fac _ZN11CGSNavItem4D1Ev=0x08db89b2 _ZN11CGSNavItem5D1Ev=0x08dc04f6 _ZN12CGSNavLiDataD1Ev=0x08dc3028 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CGSNavItem1 {
public:
    ~CGSNavItem1();

private:
    int m_0[2];
};

class CGSNavItem2 {
public:
    ~CGSNavItem2();

private:
    int m_0[2];
};

class CGSNavItem3 {
public:
    ~CGSNavItem3();

private:
    int m_0[2];
};

class CGSNavItem4 {
public:
    ~CGSNavItem4();

private:
    int m_0;
};

class CGSNavItem5 {
public:
    ~CGSNavItem5();

private:
    int m_0;
};

class CGSNavLiData {
public:
    ~CGSNavLiData();

private:
    CGSNavItem1 m_0;
    CGSNavItem2 m_8;
    CGSNavItem3 m_16;
    CGSNavItem4 m_24;
    CGSNavItem4 m_28;
    CGSNavItem5 m_32;
    CHBString m_36;
};

CGSNavLiData::~CGSNavLiData()
{
}
