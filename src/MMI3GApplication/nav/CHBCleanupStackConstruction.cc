/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CCleanupStackBaseD2Ev=0x08084ab0 _ZN15CHBCleanupStackD1Ev=0x08084b78 */

class CCleanupStackBase {
public:
    ~CCleanupStackBase();

    int m_0;
};

class CHBCleanupStack : public CCleanupStackBase {
public:
    ~CHBCleanupStack();
    void runAll() __asm__("FUN_08084b38");
};

CHBCleanupStack::~CHBCleanupStack()
{
    runAll();
}
