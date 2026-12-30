/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTelephonyAttribute23 {
public:
    CTelephonyAttribute23 &operator=(const CTelephonyAttribute23 &other) __asm__("FUN_0846b9d6");

private:
    int m_0;
    int m_4;
    int m_8;
};

class SMSStubValueA {
public:
    SMSStubValueA &operator=(const SMSStubValueA &other) __asm__("FUN_091a5ea8");

private:
    char m_0;
    char m_1[3];
    int m_4;
    int m_8;
};

class CPhonebookDeleteRequest {
public:
    CPhonebookDeleteRequest &operator=(const CPhonebookDeleteRequest &other) __asm__("FUN_0922192c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CTelephonyAttribute23 &CTelephonyAttribute23::operator=(const CTelephonyAttribute23 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

SMSStubValueA &SMSStubValueA::operator=(const SMSStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CPhonebookDeleteRequest &CPhonebookDeleteRequest::operator=(const CPhonebookDeleteRequest &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}
