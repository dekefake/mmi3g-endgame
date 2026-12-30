/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSWNamedVersionC1ERKS_=0x0860a510 _ZN5SDataC1EiP15CSWNamedVersion=0x0868a578 _ZN9CHBStringC1Ev=0x08078b38 _ZN10CSWLogListI15CASWDLLogDeviceIiEE9removeAllEv=0x086945b0 _ZN10CSWLogListI15CASWDLLogDeviceIiEE6shrinkEv=0x0869344c _ZN10CSWLogListI15CASWDLLogDeviceIsEE9removeAllEv=0x08697394 _ZN10CSWLogListI15CASWDLLogDeviceIsEE6shrinkEv=0x08696224 */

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

template <class Size> class CASWDLLogDevice;

template <class T> class CSWLogList {
public:
    void removeAll();
    void shrink();

    char m_data0[20];
};

class CSWLogIntList {
public:
    void removeAll() __asm__("FUN_08694748");
    void shrink() __asm__("FUN_086935a8");

    char m_data[4];
};

class CASWDLLogPostConditionReaderV1 {
public:
    void release() __asm__("FUN_08694760");

    char m_unused0[12];
    CSWLogList<CASWDLLogDevice<int> > m_12;
    CSWLogIntList m_32;
};

class CSWLogShortList {
public:
    void removeAll() __asm__("FUN_0869752c");
    void shrink() __asm__("FUN_08696380");

    char m_data[4];
};

class CASWDLLogPostConditionReaderV0 {
public:
    void release2() __asm__("FUN_08697544");

    char m_unused0[12];
    CSWLogList<CASWDLLogDevice<short> > m_12;
    CSWLogShortList m_32;
};

SData::SData(int value, CSWNamedVersion *swNamedVersion)
    : m_4(*swNamedVersion)
{
}

void CASWDLLogPostConditionReaderV1::release()
{
    m_12.removeAll();
    m_12.shrink();
    m_32.removeAll();
    m_32.shrink();
}

void CASWDLLogPostConditionReaderV0::release2()
{
    m_12.removeAll();
    m_12.shrink();
    m_32.removeAll();
    m_32.shrink();
}
