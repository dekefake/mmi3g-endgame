/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN30CGNavDevVicinityDescriptionGetD1Ev=0x08da2a84 _ZN6SData3D1Ev=0x08d92084 _ZN6SData4D0Ev=0x08d920e4 _ZTV6SData4=0x098490ec _ZdlPv=0x0807e414 */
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

    char m_unused4[16];
};

class SData2 {
public:
    virtual void vf00();
};

class CGNavDevVicinityDescriptionGet {
public:
    ~CGNavDevVicinityDescriptionGet();

    char m_data0[224];
};

class SData3 {
public:
    ~SData3();

    char m_data[4];
};

class SData4 : public CNavDevRTSMBase, public SData2 {
public:
    virtual ~SData4();

    CGNavDevVicinityDescriptionGet m_24;
    SData3 m_248;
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
int handle2(SData *data) __asm__("FUN_08d91c7c");

int handle2(SData *data)
{
    data->vf3c(0);
    return handle(data);
}

SData4::~SData4()
{
}
