/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CGcfMessage=0x09931fb8 _ZN11CGcfMessageC1EP9GCFStruct=0x08f7110c _ZN11CGcfPendingC1Ev=0x08f71b80 _ZN9CHBStringD1Ev=0x08077774 _ZN15CGcfPendingPairD1Ev=0x08f71ea8 _ZN22CGcfHandlerMapBaseBaseD2Ev=0x08f71edc _ZN18CGcfHandlerMapBaseD2Ev=0x08f71f44 _ZN9SGcfItem4C1Ev=0x08f720dc _ZN14CGcfHandlerMapC1Ev=0x08f72148 _ZN9SGcfItem5C1Ev=0x08f72160 _ZN22CGcfPendingMapBaseBaseD2Ev=0x08f71f74 _ZN18CGcfPendingMapBaseD2Ev=0x08f7219c _ZN14CGcfPendingMapC1Ev=0x08f7252c */
#include "CHBString.h"

#pragma interface

class GCFStruct;

class CGcfHandlerMap {
public:
    CGcfHandlerMap();
    void init(int value7) __asm__("FUN_08f72118");
};

class CGcfHandlerMapBaseBase {
public:
    ~CGcfHandlerMapBaseBase();

    int m_0;
};

class CGcfHandlerMapBase : public CGcfHandlerMapBaseBase {
public:
    ~CGcfHandlerMapBase();
};

class CGcfMessage {
public:
    CGcfMessage(GCFStruct *gcfStruct);
    virtual ~CGcfMessage();

    GCFStruct *m_gcf;
    int m_8;
};

class CGcfPending {
public:
    CGcfPending();

    CHBString m_0;
};

class CGcfPendingMap {
public:
    CGcfPendingMap();
    void init(int value7) __asm__("FUN_08f724fc");
};

class CGcfPendingMapBaseBase {
public:
    ~CGcfPendingMapBaseBase();

    int m_0;
};

class CGcfPendingMapBase : public CGcfPendingMapBaseBase {
public:
    ~CGcfPendingMapBase();
};

class CGcfPendingPair {
public:
    ~CGcfPendingPair();

    int m_0;
    CHBString m_4;
};

class SGcfItem4 {
public:
    SGcfItem4();

    CHBString m_0;
    int m_4;
};

class SGcfItem5 {
public:
    SGcfItem5();

    int m_0;
    CGcfPending m_4;
};

CGcfMessage::CGcfMessage(GCFStruct *gcfStruct)
{
    m_gcf = gcfStruct;
    m_8 = 1;
}

CGcfPending::CGcfPending()
{
}

CGcfPendingPair::~CGcfPendingPair()
{
}

CGcfHandlerMapBase::~CGcfHandlerMapBase()
{
}

SGcfItem4::SGcfItem4()
{
    m_4 = 0;
}

CGcfHandlerMap::CGcfHandlerMap()
{
    init(0);
}

SGcfItem5::SGcfItem5()
    : m_0(0)
{
}

CGcfPendingMapBase::~CGcfPendingMapBase()
{
}

CGcfPendingMap::CGcfPendingMap()
{
    init(0);
}
