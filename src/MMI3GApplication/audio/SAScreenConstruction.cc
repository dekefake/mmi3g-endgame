/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN8SAScreenC1Ev=0x090c792c */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class SAScreen {
public:
    SAScreen();

private:
    int m_0;
    CPersistenceIntArray m_4;
};

SAScreen::SAScreen()
{
}
