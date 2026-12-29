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

class CMostProperty {
public:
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
