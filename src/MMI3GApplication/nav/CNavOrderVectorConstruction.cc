/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRingIdListC2Ei=0x08072908 _ZN22CNavRingDispatcherListC1Ei=0x08e46678 _ZTV15CNavOrderVector=0x0986c0f0 _ZN19CNavOrderVectorDataD1Ev=0x08e468dc _ZN15CNavOrderVectorD1Ev=0x08e46964 _ZN11CMostHandleC1Ev=0x08defd08 _ZN14SNavOrderEntryC1Ev=0x08e46bf4 _ZN11CMostHandleD1Ev=0x08defd54 _ZN9SNavOrderD1Ev=0x08e46c2c _ZTV15CNavRingEventId=0x0986c17c _ZN15CNavRingEventIdD2Ev=0x08e4715c */

#pragma interface

class CMostHandle {
public:
    CMostHandle();
    ~CMostHandle();

    int m_0;
};

class CNavOrderVectorData {
public:
    ~CNavOrderVectorData();

    int m_0;
};

class CNavOrderVector {
public:
    virtual ~CNavOrderVector();

    CNavOrderVectorData m_4;
};

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0[3];
};

class CNavRingDispatcherList : public CNavRingIdList {
public:
    CNavRingDispatcherList(int value);

    int m_12;
};

class CNavRingEventId {
public:
    virtual ~CNavRingEventId();

    int m_4;
};

class SNavOrder {
public:
    ~SNavOrder();

    int m_0;
    CMostHandle m_4;
};

class SNavOrderEntry {
public:
    SNavOrderEntry();

    int m_0;
    CMostHandle m_4;
};

CNavRingDispatcherList::CNavRingDispatcherList(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}

CNavOrderVector::~CNavOrderVector()
{
}

SNavOrderEntry::SNavOrderEntry()
    : m_0(0)
{
}

SNavOrder::~SNavOrder()
{
    m_0 = 0;
}

CNavRingEventId::~CNavRingEventId()
{
    m_4 = 0;
}
