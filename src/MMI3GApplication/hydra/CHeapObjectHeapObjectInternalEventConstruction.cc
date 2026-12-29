/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV34CHeapObjectHeapObjectInternalEvent=0x093dc638 _ZN24CHeapObjectInternalEventD2Ev=0x080b0e7c _ZN34CHeapObjectHeapObjectInternalEventD1Ev=0x080b1bac _ZTV35CHeapObjectHeapObjectInternalEvent2=0x093dc670 _ZN25CHeapObjectInternalEvent2D2Ev=0x080b0f6c _ZN35CHeapObjectHeapObjectInternalEvent2D1Ev=0x080b1c38 */

#pragma interface

class CHeapObjectInternalEvent {
public:
    virtual ~CHeapObjectInternalEvent();
};

class CHeapObjectHeapObjectInternalEvent : public CHeapObjectInternalEvent {
public:
    virtual ~CHeapObjectHeapObjectInternalEvent();
};

class CHeapObjectInternalEvent2 {
public:
    virtual ~CHeapObjectInternalEvent2();
};

class CHeapObjectHeapObjectInternalEvent2 : public CHeapObjectInternalEvent2 {
public:
    virtual ~CHeapObjectHeapObjectInternalEvent2();
};

CHeapObjectHeapObjectInternalEvent::~CHeapObjectHeapObjectInternalEvent()
{
}

CHeapObjectHeapObjectInternalEvent2::~CHeapObjectHeapObjectInternalEvent2()
{
}
