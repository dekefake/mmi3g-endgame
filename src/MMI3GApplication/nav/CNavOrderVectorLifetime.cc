/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNavOrderVector=0x0986c0f0 _ZN19CNavOrderVectorDataD1Ev=0x08e468dc _ZN15CNavOrderVectorD0Ev=0x08e46934 _ZdlPv=0x0807e414 _ZTV15CNavRingEventId=0x0986c17c _ZN15CNavRingEventIdD1Ev=0x08e47178 _ZN15CNavRingEventIdD0Ev=0x08e47194 */

#pragma interface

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

class CNavRingEventId {
public:
    virtual ~CNavRingEventId();

    int m_4;
};

CNavOrderVector::~CNavOrderVector()
{
}

CNavRingEventId::~CNavRingEventId()
{
    m_4 = 0;
}
