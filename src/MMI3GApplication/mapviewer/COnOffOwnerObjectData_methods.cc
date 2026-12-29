/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBWorkerBaseC2Ev=0x08c78120 _ZN20CCOMConnectionWorkerC1EP5SData=0x08c76a38 _ZTV20CCOMConnectionWorker=0x0980620c */
#pragma interface

class SData;

class COnOffOwnerObjectData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20(int);
    void vf08(int value) __asm__("FUN_08c73f54");
};

class COnOffOwnerObject2Data {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
    void vf082(int value) __asm__("FUN_08c73f6a");
};

class COnOffOwnerObject4Data {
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
    virtual void vf30(int);
    void vf083(int value) __asm__("FUN_08c73f80");
};

class CHBWorkerBase {
public:
    CHBWorkerBase();
    virtual void vf00();

    char m_unused4[4];
};

class CCOMConnectionWorker : public CHBWorkerBase {
public:
    CCOMConnectionWorker(SData *data);

    int m_8;
    int m_12;
};

class SData {
public:
    int m_0;
};

void COnOffOwnerObjectData::vf08(int value)
{
    vf20(value + 24);
}

void COnOffOwnerObject2Data::vf082(int value)
{
    vf1c(value + 24);
}

void COnOffOwnerObject4Data::vf083(int value)
{
    vf30(value + 24);
}

CCOMConnectionWorker::CCOMConnectionWorker(SData *data)
    : m_8(data->m_0), m_12(1)
{
}
