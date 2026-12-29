/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CGTaskEventBaseC1EPS_=0x080b39d0 _ZN22CHeapObjectBasePointerD1Ev=0x080b8bec */
#pragma interface

class CGHeapHandle;
class CGHeapObject;

class CGTaskEventBase {
public:
    CGTaskEventBase(CGTaskEventBase *);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void send() __asm__("FUN_080b39ec");

    int m_pad[5];
};

class CHeapObjectBasePointer {
public:
    ~CHeapObjectBasePointer();

    CGHeapObject *m_heapObject;
};

class CGHeapObject {
public:
    void moveTo(CGHeapHandle *) __asm__("FUN_080b7354");
};

void CGTaskEventBase::send()
{
    CGTaskEventBase *taskEventBase = new CGTaskEventBase(this);
    taskEventBase->v3();
}

CHeapObjectBasePointer::~CHeapObjectBasePointer()
{
    CGHeapObject *heapObject = m_heapObject;
    if (heapObject)
        heapObject->moveTo(0);
}
