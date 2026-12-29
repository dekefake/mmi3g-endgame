/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN12CHeapObject4C1ERKi=0x080b398c _ZN34CHeapObjectHeapObjectInternalEventC1ERKi=0x080b0e54 _ZN35CHeapObjectHeapObjectInternalEvent2C1ERKi=0x080b0f44 _ZN8CHBEventC2Ev=0x08075b40 _ZTV12CHeapObject4=0x093dd8ec _ZTV34CHeapObjectHeapObjectInternalEvent=0x093dc654 _ZTV35CHeapObjectHeapObjectInternalEvent2=0x093dc68c */
#pragma interface

class CHBEvent {
public:
    CHBEvent();
    virtual void vf00();

    int m_4[4];
};

class CHeapObjectHeapObjectInternalEvent : public CHBEvent {
public:
    CHeapObjectHeapObjectInternalEvent(const int &value);

private:
    int m_20;
};

CHeapObjectHeapObjectInternalEvent::CHeapObjectHeapObjectInternalEvent(const int &value) : m_20(value)
{
}

class CHeapObjectHeapObjectInternalEvent2 : public CHBEvent {
public:
    CHeapObjectHeapObjectInternalEvent2(const int &value);

private:
    int m_20;
};

CHeapObjectHeapObjectInternalEvent2::CHeapObjectHeapObjectInternalEvent2(const int &value) : m_20(value)
{
}

class CHeapObject4 : public CHBEvent {
public:
    CHeapObject4(const int &value);

private:
    int m_20;
};

CHeapObject4::CHeapObject4(const int &value) : m_20(value)
{
}
