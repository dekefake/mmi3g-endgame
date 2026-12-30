/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CPageMainDialogD1Ev=0x09398270 */

class CNavMutex {
public:
    int destroy() __asm__("FUN_08e88e68");
};

class CPageMainDialog {
public:
    ~CPageMainDialog();

private:
    int m_pad0;
    CNavMutex m_navMutex;
};

CPageMainDialog::~CPageMainDialog()
{
    m_navMutex.destroy();
}
