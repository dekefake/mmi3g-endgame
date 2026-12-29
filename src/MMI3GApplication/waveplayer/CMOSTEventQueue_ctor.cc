/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CMOSTEventQueue=0x09556f78 _ZN15CMOSTEventQueueC1Ei=0x0854b2bc _ZN19CMOSTEventQueueBaseC2Ei=0x081cb43c */
#pragma interface

class CMOSTEventQueueBase0 {
public:
    virtual ~CMOSTEventQueueBase0();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();

    int m_4[5];
};

class CMOSTEventQueueBase24 {
public:
    virtual ~CMOSTEventQueueBase24();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    int m_4[3];
};

class CMOSTEventQueueBase40 {
public:
    virtual ~CMOSTEventQueueBase40();
    virtual void vf01();
    virtual void vf02();
};

class CMOSTEventQueueBase : public CMOSTEventQueueBase0, public CMOSTEventQueueBase24, public CMOSTEventQueueBase40 {
public:
    CMOSTEventQueueBase(int queueSize);

    char m_44[180];
};

class CMOSTEventQueue : public CMOSTEventQueueBase {
public:
    CMOSTEventQueue(int queueSize);

    int m_224;
};

CMOSTEventQueue::CMOSTEventQueue(int queueSize)
    : CMOSTEventQueueBase(queueSize), m_224(0)
{
}
