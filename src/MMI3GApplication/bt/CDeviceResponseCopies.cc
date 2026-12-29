/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGVCardResponseC1ERKS_=0x084ccc0c _ZN34CSGTelephonyDeviceSWUpdateResponseC1ERKS_=0x084db96c _ZN19CTelephonyEntryListC1Ev=0x084a85ac */
class CSGVCardResponse {
public:
    CSGVCardResponse(const CSGVCardResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CSGTelephonyDeviceSWUpdateResponse {
public:
    CSGTelephonyDeviceSWUpdateResponse(const CSGTelephonyDeviceSWUpdateResponse &other);

private:
    char m_type;
    int m_state;
    int m_progress;
};

class CTelephonyEntryList {
public:
    CTelephonyEntryList();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CSGVCardResponse::CSGVCardResponse(const CSGVCardResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28)
{
}

CSGTelephonyDeviceSWUpdateResponse::CSGTelephonyDeviceSWUpdateResponse(const CSGTelephonyDeviceSWUpdateResponse &other)
    : m_type(other.m_type), m_state(other.m_state), m_progress(other.m_progress)
{
}

CTelephonyEntryList::CTelephonyEntryList() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
