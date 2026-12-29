/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV25CHeapObjectInternalEvent2=0x093dc68c _ZN12CGLayerEventD1Ev=0x080b500c _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN25CHeapObjectInternalEvent2D1Ev=0x080b1134 _ZN25CHeapObjectInternalEvent2D0Ev=0x080b115c _ZdlPv=0x0807e414 _ZN25CHeapObjectInternalEvent2D2Ev=0x080b0f6c _ZTV24CHeapObjectInternalEvent=0x093dc654 _ZN15CGResourceEventD1Ev=0x080b3de6 _ZN24CHeapObjectInternalEventD1Ev=0x080b118c _ZN24CHeapObjectInternalEventD0Ev=0x080b11b4 _ZN24CHeapObjectInternalEventD2Ev=0x080b0e7c _ZTV25CHeapObjectInternalEvent3=0x093dd8ec _ZN25CHeapObjectInternalEvent3D1Ev=0x080b3afc _ZN25CHeapObjectInternalEvent3D2Ev=0x080b39b4 _ZTV12CHeapObject4=0x093dd8d0 _ZN12CHeapObject4D1Ev=0x080b3b90 */

#pragma interface

class CGLayerEvent {
public:
    ~CGLayerEvent();

    int m_0;
};

class CGResourceEvent {
public:
    ~CGResourceEvent();

    int m_0;
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CHeapObjectInternalEvent3 : public CHBInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent3();
};

class CHeapObject4 : public CHeapObjectInternalEvent3 {
public:
    virtual ~CHeapObject4();
};

class CHeapObjectInternalEvent : public CHBInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent();

    int m_4[4];
    CGResourceEvent m_20;
};

class CHeapObjectInternalEvent2 : public CHBInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent2();

    int m_4[4];
    CGLayerEvent m_20;
};

CHeapObjectInternalEvent2::~CHeapObjectInternalEvent2()
{
}

CHeapObjectInternalEvent::~CHeapObjectInternalEvent()
{
}

CHeapObjectInternalEvent3::~CHeapObjectInternalEvent3()
{
}

CHeapObject4::~CHeapObject4()
{
}
