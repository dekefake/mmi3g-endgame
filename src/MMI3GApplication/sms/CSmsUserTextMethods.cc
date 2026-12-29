/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    void truncate(int length) __asm__("FUN_080787e0");

    int m_0;
};

class CSmsValidity {
public:
    CSmsValidity &operator=(const CSmsValidity &other) __asm__("FUN_08962b50");

    int m_0;
};

class CSmsSubmitMessage {
public:
    void setValidity(const CSmsValidity &validity) __asm__("FUN_08f78b44");
    void setStatusReport(const int &requested) __asm__("FUN_08f78b80");

    int m_0[10];
    CSmsValidity m_validity;
    int m_44[7];
    int m_statusReport;
};

class CSmsUserText {
public:
    void decodeBinary(unsigned size, const unsigned char *data) __asm__("FUN_08f79164");
    unsigned octets() const __asm__("FUN_08f79416");

    int m_0;
    CHBString m_4;
    int m_8;
    unsigned m_octets;
};

void smsOctetsToHex(unsigned size, const unsigned char *octets, CHBString &hex) __asm__("FUN_08f77cb8");

void CSmsSubmitMessage::setValidity(const CSmsValidity &validity)
{
    m_validity = validity;
}

void CSmsSubmitMessage::setStatusReport(const int &requested)
{
    m_statusReport = requested;
}

void CSmsUserText::decodeBinary(unsigned size, const unsigned char *data)
{
    m_4.truncate(0);
    smsOctetsToHex(size, data, m_4);
    m_8 = 3;
}

unsigned CSmsUserText::octets() const
{
    return m_octets;
}
