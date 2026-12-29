/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CDmsTransactionStepBaseC2Ev=0x08315a44 _ZN21CHBDmsTransactionStepC1ERK24CHBDmsMultiStatementInfoii=0x08f61b68 */

class CHBDmsMultiStatementInfo;

class CDmsTransactionStepBase {
public:
    CDmsTransactionStepBase();

    int m_0;
};

class CHBDmsTransactionStep : public CDmsTransactionStepBase {
public:
    CHBDmsTransactionStep(const CHBDmsMultiStatementInfo &dmsMultiStatementInfo, int value1, int value2);

private:
    int m_4;
    int m_8;
};

CHBDmsTransactionStep::CHBDmsTransactionStep(const CHBDmsMultiStatementInfo &dmsMultiStatementInfo, int value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
}
