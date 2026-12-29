/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsSqlClientTransaction {
public:
    void release() __asm__("FUN_08f616f8");

    int m_0;
};

class CDmsTransactionStepDmsSqlClientTransaction : public CHBDmsSqlClientTransaction {
public:
    void doVf58() __asm__("FUN_08f616b4");
    void vf58() __asm__("FUN_08f62fc0");
    void release() __asm__("FUN_08f62fe0");
};

void CDmsTransactionStepDmsSqlClientTransaction::vf58()
{
    doVf58();
}

void CDmsTransactionStepDmsSqlClientTransaction::release()
{
    CHBDmsSqlClientTransaction::release();
}
