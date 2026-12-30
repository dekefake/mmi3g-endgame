/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CSPHVCardExchangeStub;
class CVCardParserAdbActionData;
class CViewWindowActionData;
class VcardexchangeObject2;
struct VcardexchangeObject3;
class VcardexchangeObject4;

class CSPHVCardExchangeStub {
public:
    int vf2c(int) __asm__("FUN_091c3fb0");

    int m_0;
};

class CVCardParserAdbActionData {
public:
    void is() __asm__("FUN_088a1064");

    int m_pad0[112];
    VcardexchangeObject4 *m_448;
};

class CViewWindowActionData {
public:
    void is() __asm__("FUN_088a0e1c");

    int m_pad0[111];
    VcardexchangeObject2 *m_444;
};

class VcardexchangeObject2 {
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
};

struct VcardexchangeObject3 {
    int m_pad0[5];
    CSPHVCardExchangeStub m_20;
};

class VcardexchangeObject4 {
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
};

int viewSize(VcardexchangeObject3 *cta, int error, int size, int *data) __asm__("FUN_088a0f14");

void CViewWindowActionData::is()
{
    m_444->vf3c();
}

int viewSize(VcardexchangeObject3 *cta, int error, int size, int *data)
{
    return cta->m_20.vf2c(*data);
}

void CVCardParserAdbActionData::is()
{
    m_448->vf40();
}
