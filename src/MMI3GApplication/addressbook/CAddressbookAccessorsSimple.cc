/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAddressbookPresCtrl;
class CAddressbookPresCtrlItem;
class CLanguageState;

class CAddressbookPresCtrl {
public:
    int vfec() __asm__("FUN_0887cd28");

    int m_0[81];
    CAddressbookPresCtrlItem *m_324;
};

class CLanguageState {
public:
    int value() const { return m_0; }

    int m_0;
};

class CAddressbookPresCtrlItem {
public:
    int m_0[29];
    CLanguageState m_116;
};

int CAddressbookPresCtrl::vfec()
{
    return m_324->m_116.value();
}
