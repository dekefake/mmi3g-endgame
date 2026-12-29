/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGMmeDVDProxy;

class CPMediaPlayerPresCtrlDefaultImpl {
public:
    void vf70(const int &value) __asm__("FUN_08798604");

private:
    int m_0[4];
    CSGMmeDVDProxy *m_16;
};

class CSGMmeDVDProxy {
public:
    void request1(int value) __asm__("FUN_08459070");
};

void CPMediaPlayerPresCtrlDefaultImpl::vf70(const int &value)
{
    m_16->request1(value);
}
