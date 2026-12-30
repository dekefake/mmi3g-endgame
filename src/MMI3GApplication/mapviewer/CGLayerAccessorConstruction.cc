/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN18CGLayerDescriptionD1Ev=0x09264380 _ZN15CGLayerAccessorD1Ev=0x092644ec */

#include "CHBStringList.h"

class CLayerAccessorTarget;

class CGLayerAccessor {
public:
    ~CGLayerAccessor();
    void release() __asm__("FUN_092644ec");

    CLayerAccessorTarget *m_0;
};

class CGLayerDescription {
public:
    ~CGLayerDescription();

    int m_0[9];
    CHBStringList m_36;
    CHBStringList m_52;
    CHBStringList m_68;
    CHBStringList m_84;
};

class CLayerAccessorTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
};

CGLayerDescription::~CGLayerDescription()
{
}

void CGLayerAccessor::release()
{
    m_0->v5();
    m_0 = 0;
}
