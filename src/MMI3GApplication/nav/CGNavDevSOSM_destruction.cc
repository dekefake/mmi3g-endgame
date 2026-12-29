/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN30CGNavDevVicinityDescriptionGetD1Ev=0x08da2a84 _ZN6SData2D1Ev=0x08d92084 _ZN6SData3D1Ev=0x08d92130 _ZTV6SData3=0x098490ec _ZdlPv=0x0807e414 */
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

class SData {
public:
    virtual void vf00();
};

class CGNavDevVicinityDescriptionGet {
public:
    ~CGNavDevVicinityDescriptionGet();

    char m_data0[224];
};

class SData2 {
public:
    ~SData2();

    char m_data[4];
};

class SData3 : public CNavDevRTSMBase, public SData {
public:
    virtual ~SData3();

    CGNavDevVicinityDescriptionGet m_24;
    SData2 m_248;
};

SData3::~SData3()
{
}
