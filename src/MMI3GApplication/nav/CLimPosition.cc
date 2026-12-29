/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimPosition {
public:
    CLimPosition *point() __asm__("FUN_0820e334");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[16];
    int m_88;
    int m_pad2[247];
    int m_1080;
    int m_1084;
    int m_pad3[15];
    int m_1148;
};

CLimPosition *CLimPosition::point()
{
    return this;
}
