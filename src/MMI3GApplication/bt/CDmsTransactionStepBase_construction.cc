/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN23CDmsTransactionStepBaseC1EP16DmsSqlViewValueB=0x08315a44 */

class DmsSqlViewValueB {
public:
    DmsSqlViewValueB &operator=(const DmsSqlViewValueB &other) __asm__("FUN_08315a20");

    char m_data[4];
};

class CDmsTransactionStepBase {
public:
    CDmsTransactionStepBase(DmsSqlViewValueB *dmsSqlViewValueB);
    void update(int) __asm__("FUN_083152a8");

    DmsSqlViewValueB m_0;
};

CDmsTransactionStepBase::CDmsTransactionStepBase(DmsSqlViewValueB *dmsSqlViewValueB)
{
    update(0);
    m_0 = *dmsSqlViewValueB;
}
