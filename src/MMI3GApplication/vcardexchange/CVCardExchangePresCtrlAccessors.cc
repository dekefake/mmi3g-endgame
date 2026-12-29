/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVCardExchangePresCtrlData {
public:
    void post(int value) __asm__("FUN_091c3cb0");

    int m_0;
};

class CVCardExchangePresCtrl {
public:
    void vf40(int value1, int value2) __asm__("FUN_088a0eec");

private:
    int m_0[5];
    CVCardExchangePresCtrlData m_20;
};

void CVCardExchangePresCtrl::vf40(int value1, int value2)
{
    m_20.post(value2);
}
