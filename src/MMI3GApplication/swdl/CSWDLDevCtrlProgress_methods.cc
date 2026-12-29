/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSWNamedVersionC1ERKS_=0x0860a510 _ZN5SDataC1EiP15CSWNamedVersion=0x0868a578 _ZN9CHBStringC1Ev=0x08078b38 */

class CHBString {
public:
    CHBString();
    ~CHBString();

    char m_data0[4];
};

class CSWNamedVersion {
public:
    CSWNamedVersion(const CSWNamedVersion &other);
    ~CSWNamedVersion();

    char m_data[4];
};

class SData {
public:
    SData(int value, CSWNamedVersion *swNamedVersion);

    CHBString m_0;
    CSWNamedVersion m_4;
};

class CSwdlForwarder_23 {
public:
    void invoke() __asm__("FUN_086945b0");
    void invoke2() __asm__("FUN_0869344c");

    char m_data0[20];
};

class CSwdlForwarder_24 {
public:
    void invoke3() __asm__("FUN_08694748");
    int invoke4() __asm__("FUN_086935a8");

    char m_data[4];
};

class CASWDLLogPostConditionReaderV1 {
public:
    void release() __asm__("FUN_08694760");

    char m_unused0[12];
    CSwdlForwarder_23 m_12;
    CSwdlForwarder_24 m_32;
};

class CSwdlForwarder_34 {
public:
    void invoke5() __asm__("FUN_08697394");
    void invoke6() __asm__("FUN_08696224");

    char m_data0[20];
};

class CSwdlForwarder_35 {
public:
    void invoke7() __asm__("FUN_0869752c");
    int invoke8() __asm__("FUN_08696380");

    char m_data[4];
};

class CASWDLLogPostConditionReaderV0 {
public:
    void release2() __asm__("FUN_08697544");

    char m_unused0[12];
    CSwdlForwarder_34 m_12;
    CSwdlForwarder_35 m_32;
};

SData::SData(int value, CSWNamedVersion *swNamedVersion)
    : m_4(*swNamedVersion)
{
}

void CASWDLLogPostConditionReaderV1::release()
{
    m_12.invoke();
    m_12.invoke2();
    m_32.invoke3();
    m_32.invoke4();
}

void CASWDLLogPostConditionReaderV0::release2()
{
    m_12.invoke5();
    m_12.invoke6();
    m_32.invoke7();
    m_32.invoke8();
}
