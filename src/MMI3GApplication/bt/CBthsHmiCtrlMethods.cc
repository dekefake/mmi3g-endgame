/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBthsHmiCtrlData {
public:
    void vf14c() __asm__("FUN_08834cec");

    int m_0;
};

class CBthsHmiCtrl {
public:
    void vf158() __asm__("FUN_0882540c");
    void vf14c() __asm__("FUN_08829524");

private:
    int m_0[299];
    CBthsHmiCtrlData m_1196;
};

void CBthsHmiCtrl::vf158()
{
}

void CBthsHmiCtrl::vf14c()
{
    m_1196.vf14c();
}
