/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBDmsTransactionStepC1Ev=0x08f61b94 _ZN24CHBDmsMultiStatementInfoC1Ev=0x083159a0 _ZN27CHBDmsSqlClientTransaction2C2Ev=0x08f61fdc _ZN5SDataC1Ev=0x08f620d8 _ZTV5SData=0x09930898 */
#pragma interface

class CHBString;

class CDmsClientRegistryData {
public:
    int update(int, int) __asm__("FUN_08f605ec");
    void init(int value7) __asm__("FUN_08f60620");
};

class CHBDmsMultiStatementInfo {
public:
    CHBDmsMultiStatementInfo();

    char m_data0[4];
};

class CHBDmsTransactionStep {
public:
    CHBDmsTransactionStep();

    CHBDmsMultiStatementInfo m_0;
    int m_4;
    int m_8;
};

class CHBDmsSqlClientTransaction2 {
public:
    CHBDmsSqlClientTransaction2();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();
};

class SData : public CHBDmsSqlClientTransaction2, public CHBInterface {
public:
    SData();
};

class CHBDmsSqlClientTransaction {
public:
    void init2(int, const CHBString &, int) __asm__("FUN_08f61610");
};

CHBDmsSqlClientTransaction *update2() __asm__("FUN_08f62100");
CHBDmsSqlClientTransaction *createTransactionClient(int listener, const CHBString &name, int flags) __asm__("FUN_08f62130");

void CDmsClientRegistryData::init(int value7)
{
    update(0, value7);
}

CHBDmsTransactionStep::CHBDmsTransactionStep()
    : m_4(4), m_8(0)
{
}

SData::SData()
{
}

CHBDmsSqlClientTransaction *createTransactionClient(int listener, const CHBString &name, int flags)
{
    CHBDmsSqlClientTransaction *hBDmsSqlClientTransaction = update2();
    hBDmsSqlClientTransaction->init2(listener, name, flags);
    return hBDmsSqlClientTransaction;
}
