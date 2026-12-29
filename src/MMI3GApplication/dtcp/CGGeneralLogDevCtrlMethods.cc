/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

class CGGeneralLogDevCtrl {
public:
    int contentKeyGranted() __asm__("FUN_0843d900");

private:
    int m_0[15];
    CDABAttribute *m_60;
};

int CGGeneralLogDevCtrl::contentKeyGranted()
{
    return m_60->enableNotification();
}
