/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CNdrObject2D1Ev=0x08541194 _ZN15CNdrServiceImplC1Ev=0x085417d0 _ZN15CNdrServiceImplD1Ev=0x08541aac _ZN20CNdrNotifyControllerC1Ev=0x085411dc _ZN5SDataC1Ev=0x08540cf0 _ZN6SData2D1Ev=0x08540d4c _ZN9CHBObjectC2Ev=0x08075388 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV5SData=0x09554588 _ZTV6SData2=0x09554588 _ZdlPv=0x0807e414 */
#pragma interface

void *operator new(unsigned size) throw();

class SData;

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    char m_unused4[16];
};

class CNdrServiceImpl {
public:
    CNdrServiceImpl();
    ~CNdrServiceImpl();

    char m_data0[128];
};

class CNdrNotifyController {
public:
    CNdrNotifyController();
    void set16(SData *) __asm__("FUN_085410e8");
    void resolveChannel() __asm__("FUN_08541294");

    char m_data[4];
};

class SData : public CHBObject {
public:
    SData();

    CNdrServiceImpl m_20;
    CNdrNotifyController m_148;

private:
    int m_reserved[6];
};

class CNdrObject2 {
public:
    ~CNdrObject2();
    void cancelThread() __asm__("FUN_085410f8");

    char m_data[4];
};

class SData2 : public CHBObject {
public:
    virtual ~SData2();

    CNdrServiceImpl m_20;
    CNdrObject2 m_148;
};

SData::SData()
{
    m_148.set16(this);
    m_148.resolveChannel();
}

SData2::~SData2()
{
    m_148.cancelThread();
}

SData *createSData() __asm__("FUN_0804dec8");
SData *createSData()
{
    return new SData;
}
