/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CMostProperty;
class SData;

class CPDeviceAudiNetworkMasterImpl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int, int);
    void onFBlockRegistry(const int &id, const int &state) __asm__("FUN_092116a0");
};

class CMostBase_9 {
public:
    int call(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211b94");
};

class CMostProperty {
public:
    void setErrorCode(int) __asm__("FUN_08099b74");
    void setTarget(int) __asm__("FUN_08099c64");
    int update() __asm__("FUN_08099b1a");
};

class SData {
public:
    char m_unused0[36];
    int m_36;
};

void CPDeviceAudiNetworkMasterImpl::onFBlockRegistry(const int &id, const int &state)
{
    vf1c(2, state);
}

int CMostBase_9::call(SData *data, CMostProperty *mostProperty, int value)
{
    mostProperty->setErrorCode(65);
    mostProperty->setTarget(data->m_36);
    return mostProperty->update();
}
