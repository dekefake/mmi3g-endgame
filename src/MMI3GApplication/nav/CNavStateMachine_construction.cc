/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13SNavListCopy2C1ERKS_=0x0856a410 _ZN15CGNavAppOnOffSMC2Eiii=0x08144dc0 _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 _ZN5SDataC1ERKS_=0x0856a3b4 _ZN6SData2C2Ev=0x08da559c _ZN6SData3C1Ev=0x0856cbc8 _ZN6SData4C1Ev=0x0856cc74 _ZN6SData5C1Eiii=0x0856ef08 _ZTV6SData4=0x09562bf0 _ZTV6SData5=0x0956386c */
#pragma interface

void *operator new(unsigned size) throw();

class SData {
public:
    SData(const SData &other);
    ~SData();

    char m_data[4];
};

class SNavListCopy2 {
public:
    SNavListCopy2(const SNavListCopy2 &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    SData m_44;
};

class SData2 {
public:
    SData2();
    ~SData2();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    char m_unused4[16];
};

class CHBInterface {
public:
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CHBInterface2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CHBInterface3 {
public:
    virtual void vf00();

    char m_unused4[84];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data0[40];
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea();
    ~CGMapTrafficArea();

    char m_data[4];
};

class SData4 : public SData2, public CHBInterface, public CHBInterface2, public CHBInterface3 {
public:
    SData4();

    SData3 m_128;
    CGMapTrafficArea m_168;

private:
    int m_reserved[6];
};

class CGNavAppOnOffSM {
public:
    CGNavAppOnOffSM(int, int, int);
    ~CGNavAppOnOffSM();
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

    char m_unused4[4];
};

class CHBInterface4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CHBInterface5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class CHBInterface6 {
public:
    virtual void vf00();
};

class SData5 : public CGNavAppOnOffSM, public CHBInterface4, public CHBInterface5, public CHBInterface6 {
public:
    SData5(int value, int value2, int value3);
};

SNavListCopy2::SNavListCopy2(const SNavListCopy2 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(other.m_44)
{
}

SData4::SData4()
{
}

SData5::SData5(int value, int value2, int value3)
    : CGNavAppOnOffSM(value, value2, value3)
{
}

CHBInterface2 *createSData4() __asm__("FUN_0855f004");
CHBInterface2 *createSData4()
{
    return new SData4;
}
