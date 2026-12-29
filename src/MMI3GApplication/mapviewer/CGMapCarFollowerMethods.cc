/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapCarFollowerData {
public:
    void setTestMode(int mode) __asm__("FUN_0925a828");

    int m_0;
};

class CGMapCarFollower {
public:
    void setTestMode(int mode) __asm__("FUN_0926277c");

    int m_0[247];
    CMapCarFollowerData m_testMode;
};

class CGTileList {
public:
    void construct() __asm__("FUN_09262cee");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CGMapCarFollower::setTestMode(int mode)
{
    m_testMode.setTestMode(mode);
}

void CGTileList::construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
