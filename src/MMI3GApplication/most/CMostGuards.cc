/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x093d2b1c */
class CGGenLogDevCtrl;
class CGGenLogDevCtrlMember;
class CGGenLogDevCtrlType;
class CHBMMIStorage;
class CMostArrayPropertyCtl;
class CMostProperty115;
class CMostProperty115Data;
class CSyncAllocator;
class CSyncDevice;
class CSyncDeviceInfo;
class CSyncDeviceInterface;
class CSyncFunctionFE2;
class CSyncFunctionFE2Data;
class CSyncFunctionFE4;
class CSyncFunctionFE4Data;

class CHBMMIStorage {
public:
    void vf0c(int value) __asm__("FUN_0805eb88");
    void vf28(int value) __asm__("FUN_0805ebc4");

    int m_0[2];
    int m_8;
    int m_12;
};

class CMostProperty115 {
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
    virtual void vf4c(unsigned short);
    void vf88(CMostProperty115Data *value) __asm__("FUN_084fe75c");
};

class CMostProperty115Data {
public:
    int m_0;
    unsigned short m_4;
};

class CSyncDeviceInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual CSyncAllocator *vf08(CSyncDeviceInfo *);
};

class CSyncDeviceBase {
public:
    virtual void vf00();

    int m_4[3];
};

class CSyncDevice : public CSyncDeviceBase, public CSyncDeviceInterface {
public:
    CSyncAllocator *allocator() __asm__("FUN_0874b3d8");
};

class CSyncDeviceInfo {
public:
};

class CGGenLogDevCtrlType {
public:
};

class CGGenLogDevCtrlMember {
public:
    CGGenLogDevCtrl *doUpdate() __asm__("FUN_08084c44");
};

class CGGenLogDevCtrl {
public:
    CGGenLogDevCtrl *vf0c(CGGenLogDevCtrlType *genLogDevCtrlType) __asm__("FUN_0903bec4");

    int m_0[4];
    CGGenLogDevCtrlMember m_16;
};

class CSyncFunctionFE2 {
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
    virtual void vf4c(unsigned short);
    void vf88(CSyncFunctionFE2Data *value) __asm__("FUN_090404e4");
};

class CSyncFunctionFE2Data {
public:
    int m_0;
    unsigned short m_4;
};

class CSyncFunctionFE4 {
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
    virtual void vf4c(unsigned short);
    void vf88(CSyncFunctionFE4Data *value) __asm__("FUN_09040be8");
};

class CSyncFunctionFE4Data {
public:
    int m_0;
    unsigned short m_4;
};

class CMostArrayPropertyCtl {
public:
    bool vf48() __asm__("FUN_0923fce0");
    int supports(int flags) const __asm__("FUN_08099b04");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern CSyncDeviceInfo s_syncDeviceValue __asm__("d_09d7d954");
extern CGGenLogDevCtrlType s_genLogDevCtrlValue __asm__("d_09d7d96c");

void CHBMMIStorage::vf0c(int value)
{
    m_8 = -1;
    if (m_12)
        hbAssertFailed(385, "CHBMMIStorage.cpp");
    m_12 = value;
}

void CHBMMIStorage::vf28(int value)
{
    m_8 = -1;
    if (m_12)
        hbAssertFailed(393, "CHBMMIStorage.cpp");
    m_12 = value;
}

void CMostProperty115::vf88(CMostProperty115Data *value)
{
    if (value)
        vf4c(value->m_4);
}

CSyncAllocator *CSyncDevice::allocator()
{
    if (!this)
        return 0;
    return vf08(&s_syncDeviceValue);
}

CGGenLogDevCtrl *CGGenLogDevCtrl::vf0c(CGGenLogDevCtrlType *genLogDevCtrlType)
{
    if (genLogDevCtrlType == &s_genLogDevCtrlValue)
        return this;
    return m_16.doUpdate();
}

void CSyncFunctionFE2::vf88(CSyncFunctionFE2Data *value)
{
    if (value)
        vf4c(value->m_4);
}

void CSyncFunctionFE4::vf88(CSyncFunctionFE4Data *value)
{
    if (value)
        vf4c(value->m_4);
}

bool CMostArrayPropertyCtl::vf48()
{
    bool result = false;
    if (supports(4096))
        result = true;
    return result;
}
