/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDmsTransactionStepDmsSqlClientTransactionTable;

class CDmsTransactionStepDmsSqlClientTransaction {
public:
    const SDmsTransactionStepDmsSqlClientTransactionTable *vf64() const __asm__("FUN_08f63020");
};

extern const SDmsTransactionStepDmsSqlClientTransactionTable dmsTransactionStepDmsSqlClientTransactionTableObject __asm__("d_09d7696c");

const SDmsTransactionStepDmsSqlClientTransactionTable *CDmsTransactionStepDmsSqlClientTransaction::vf64() const
{
    return &dmsTransactionStepDmsSqlClientTransactionTableObject;
}
