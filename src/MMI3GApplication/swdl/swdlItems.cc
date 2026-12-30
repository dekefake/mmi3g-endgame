/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CHbObject8C1Ei=0x086d7884 _ZN11SwdlObject4C2Ev=0x086dace8 _ZN15CHBSocketStreamC2Ev=0x08c76f58 _ZN18CSGOnOffClientBaseC2EPKc=0x08769b10 _ZN25CASWDLCheckedSocketStreamC1EP11SwdlObject7i=0x086be548 _ZTV25CASWDLCheckedSocketStream=0x095c677c _ZTV10CHbObject8=0x095cbad4 .LC0=0x095cbbfc */
#pragma interface

void *operator new(unsigned size) throw();

class SwdlObject2;
class SwdlObject3;
class CHBSocketStream;
class CASWDLCheckedSocketStream;
class SwdlObject4;
class SwdlObject5;
class SwdlObject6;
class CSGOnOffClientBase;
class CHbObject8;
class SwdlObject7;

class SwdlObject2 {
public:
    virtual ~SwdlObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class SwdlObject3 {
public:
    virtual void vf00();
};

class CHBSocketStream : public SwdlObject2, public SwdlObject3 {
public:
    CHBSocketStream();
};

class CASWDLCheckedSocketStream : public CHBSocketStream {
public:
    CASWDLCheckedSocketStream(SwdlObject7 *, int);
    virtual ~CASWDLCheckedSocketStream();

    int m_pad8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class SwdlObject4 {
public:
    virtual ~SwdlObject4();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    SwdlObject4();
};

class SwdlObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();

    int m_pad4[3];
};

class SwdlObject6 {
public:
    virtual void vf00();
};

class CSGOnOffClientBase : public SwdlObject5, public SwdlObject6 {
public:
    CSGOnOffClientBase(const char *);
};

class CHbObject8 : public SwdlObject4, public CSGOnOffClientBase {
public:
    CHbObject8(int);
    virtual ~CHbObject8();

    int m_pad24[2];
    int m_32;
};

class SwdlObject7 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

CASWDLCheckedSocketStream::CASWDLCheckedSocketStream(SwdlObject7 *ep, int kind)
{
    m_12 = ep->vf0c();
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = kind;
}

CHbObject8::CHbObject8(int value2)
    : CSGOnOffClientBase("OnOffDevCtrl")
{
    m_32 = value2;
}

CHbObject8 *createCHbObject8(int value2) __asm__("FUN_086b36f0");
CHbObject8 *createCHbObject8(int value2)
{
    return new CHbObject8(value2);
}
