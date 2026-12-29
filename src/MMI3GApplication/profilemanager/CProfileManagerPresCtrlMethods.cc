/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAdbActionQueue {
public:
    void finished() __asm__("FUN_08883070");

    int m_0;
};

class CProfileManagerPresCtrlData {
public:
    void post() __asm__("FUN_091cf25c");

    int m_0;
};

class CProfileManagerPresCtrl {
public:
    void finalizeSetMaximumEntries() __asm__("FUN_08892ca0");
    void orderRebuilt() __asm__("FUN_0889465c");

private:
    int m_0[90];
    CProfileManagerPresCtrlData m_360;
    int m_364[215];
    CAdbActionQueue m_1224;
};

void CProfileManagerPresCtrl::finalizeSetMaximumEntries()
{
    m_1224.finished();
}

void CProfileManagerPresCtrl::orderRebuilt()
{
    m_360.post();
    m_1224.finished();
}
