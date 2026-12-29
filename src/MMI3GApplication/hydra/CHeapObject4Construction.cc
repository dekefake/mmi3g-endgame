/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV34CHeapObjectHeapObjectInternalEvent=0x093dc638 _ZN38CHeapObjectHeapObjectInternalEventBaseC2Ev=0x080b0e54 _ZN34CHeapObjectHeapObjectInternalEventC1Ev=0x080b0ea4 _ZTV35CHeapObjectHeapObjectInternalEvent2=0x093dc670 _ZN39CHeapObjectHeapObjectInternalEvent2BaseC2Ev=0x080b0f44 _ZN35CHeapObjectHeapObjectInternalEvent2C1Ev=0x080b0f94 _ZTV12CHeapObject4=0x093dd8d0 _ZN16CHeapObject4BaseC2Ev=0x080b398c _ZN12CHeapObject4C1Ev=0x080b39d0 */

#pragma interface

class CHeapObject4Base {
public:
    CHeapObject4Base();
    virtual ~CHeapObject4Base();
};

class CHeapObject4 : public CHeapObject4Base {
public:
    CHeapObject4();
    virtual ~CHeapObject4();
};

class CHeapObjectHeapObjectInternalEventBase {
public:
    CHeapObjectHeapObjectInternalEventBase();
    virtual ~CHeapObjectHeapObjectInternalEventBase();
};

class CHeapObjectHeapObjectInternalEvent : public CHeapObjectHeapObjectInternalEventBase {
public:
    CHeapObjectHeapObjectInternalEvent();
    virtual ~CHeapObjectHeapObjectInternalEvent();
};

class CHeapObjectHeapObjectInternalEvent2Base {
public:
    CHeapObjectHeapObjectInternalEvent2Base();
    virtual ~CHeapObjectHeapObjectInternalEvent2Base();
};

class CHeapObjectHeapObjectInternalEvent2 : public CHeapObjectHeapObjectInternalEvent2Base {
public:
    CHeapObjectHeapObjectInternalEvent2();
    virtual ~CHeapObjectHeapObjectInternalEvent2();
};

CHeapObjectHeapObjectInternalEvent::CHeapObjectHeapObjectInternalEvent()
{
}

CHeapObjectHeapObjectInternalEvent2::CHeapObjectHeapObjectInternalEvent2()
{
}

CHeapObject4::CHeapObject4()
{
}
