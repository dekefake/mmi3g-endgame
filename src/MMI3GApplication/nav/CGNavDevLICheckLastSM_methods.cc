/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN20CGNavDevValueListGetD1Ev=0x08da41e0 _ZN21CGNavDevValueSpellGetD1Ev=0x08da3be0 _ZN6SData4D0Ev=0x08d97c70 _ZTV6SData4=0x0984a718 _ZdlPv=0x0807e414 */
#pragma interface

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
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

    char m_unused4[16];
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData3 {
public:
    virtual void vf00();
};

class CGNavDevValueListGet {
public:
    ~CGNavDevValueListGet();

    char m_data0[108];
};

class CGNavDevValueSpellGet {
public:
    ~CGNavDevValueSpellGet();

    char m_data0[68];
};

class CNavLocation {
public:
    ~CNavLocation();

    char m_data[4];
};

class SData4 : public CNavDevRTSMBase, public SData2, public SData3 {
public:
    virtual ~SData4();

    CGNavDevValueListGet m_28;
    CGNavDevValueSpellGet m_136;
    CNavLocation m_204;
};

class SData {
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
    virtual void vf3c(int);
};

int handle(SData *) __asm__("FUN_08d84a70");
int handle2(SData *data) __asm__("FUN_08d9756c");

int handle2(SData *data)
{
    data->vf3c(0);
    return handle(data);
}

SData4::~SData4()
{
}
