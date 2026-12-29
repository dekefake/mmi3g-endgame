/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CNavModuleC1Ev=0x08f4bb38 _ZN18CNavModuleLauncherC1Ev=0x08f4b760 */
class CNavModule;
class CNavModuleLauncher;
class CNavModuleTable;

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

class CNavModule {
public:
    CNavModule();

    int m_0[2];
};

class CNavModuleTable {
public:
    CNavModuleTable() { hbMemset(this, 0, 540); }

    int m_0[135];
};

class CNavModuleLauncher {
public:
    CNavModuleLauncher();

    int m_0;
    int m_4;
    CNavModuleTable m_8;
    CNavModule m_548[30];
};

CNavModuleLauncher::CNavModuleLauncher()
    : m_0(0), m_4(0)
{
}
