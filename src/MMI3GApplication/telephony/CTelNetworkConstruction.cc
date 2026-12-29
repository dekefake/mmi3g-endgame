/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN20CTelSuppServiceStateD1Ev=0x0846b970 _ZN13CTelPhoneInfoC1Ev=0x0846b9c0 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CTelPhoneInfo {
public:
    CTelPhoneInfo();

    int m_0;
    int m_4;
    int m_8;
};

class CTelSuppServiceState : public CHBString {
public:
    ~CTelSuppServiceState();
};

CTelSuppServiceState::~CTelSuppServiceState()
{
}

CTelPhoneInfo::CTelPhoneInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}
