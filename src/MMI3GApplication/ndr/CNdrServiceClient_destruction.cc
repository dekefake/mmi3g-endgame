/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNdrObject2D1Ev=0x08541194 _ZN15CNdrServiceImplD1Ev=0x08541aac _ZN5SDataD0Ev=0x08540d9c _ZN9CHBObjectD2Ev=0x080753b4 _ZTV5SData=0x09554588 _ZdlPv=0x0807e414 */
#pragma interface

class CHBObject {
public:
    virtual ~CHBObject();

    char m_unused4[16];
};

class CNdrServiceImpl {
public:
    ~CNdrServiceImpl();

    char m_data0[128];
};

class CNdrObject2 {
public:
    ~CNdrObject2();
    void cancelThread() __asm__("FUN_085410f8");

    char m_data[4];
};

class SData : public CHBObject {
public:
    virtual ~SData();

    CNdrServiceImpl m_20;
    CNdrObject2 m_148;
};

SData::~SData()
{
    m_148.cancelThread();
}
