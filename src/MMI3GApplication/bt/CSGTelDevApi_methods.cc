/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPHPersistenceClientBaseD2Ev=0x087189b4 _ZN6SData3D0Ev=0x08986fc8 _ZTV6SData3=0x096fb91c _ZdlPv=0x0807e414 */
#pragma interface

class SData {
public:
    int update() __asm__("FUN_08482f0c");
    SData &operator=(const SData &other) __asm__("FUN_084a593c");

    char m_unused0[8];
    int m_8;
};

class CSPHPersistenceClientBase {
public:
    virtual ~CSPHPersistenceClientBase();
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

    char m_unused4[12];
};

class SData2 {
public:
    virtual void vf00();
};

class SData3 : public CSPHPersistenceClientBase, public SData2 {
public:
    virtual ~SData3();
};

class CPhonePart14 {
public:
    int forwardRequest11() __asm__("FUN_08984240");
};

extern CPhonePart14 *g_value __asm__("d_09a5045c");

int forwardRequest112() __asm__("FUN_08984f8c");
void dataUnlisten(SData3 *, int, int) __asm__("FUN_08718b30");

SData &SData::operator=(const SData &other)
{
    update();
    m_8 = other.m_8;
    return *this;
}

int forwardRequest112()
{
    g_value->forwardRequest11();
    return 0;
}

SData3::~SData3()
{
    dataUnlisten(this, -2147483647, 0);
    dataUnlisten(this, 2147483648, 0);
    dataUnlisten(this, -2147483645, 0);
    dataUnlisten(this, -2147483643, 0);
}
