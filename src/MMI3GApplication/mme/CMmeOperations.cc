/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAmpBits;
class CDTCPSinkStatus;
class CGMmeDevCtrl;
class CGMmeDevCtrlMember;
class CGQdbApi;
class CHBString;
class CSecDriver;

class CSecDriver {
public:
    int handleRetrieveLanguages(int value) __asm__("FUN_082f6a38");
    void handleReaderThread() __asm__("FUN_082f6a78");
    int handleParseManeuverAction() __asm__("FUN_082f6aa4");
    void readerThread() __asm__("FUN_08301060");
    int parseManeuverAction(const CSecDriver *command) __asm__("FUN_083017a4");
    int retrieveLanguages(CSecDriver *languages, int size) __asm__("FUN_083026ac");
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
};

class CGQdbApi {
public:
    void setPath(const CHBString &path) __asm__("FUN_083e8694");

    int m_0;
    CHBString m_4;
};

class CGMmeDevCtrlMember {
public:
    void doFn_facc() __asm__("FUN_083ff8ca");
};

class CGMmeDevCtrl {
public:
    void fn_facc() __asm__("FUN_083efacc");
    void fn_fa64() __asm__("FUN_083efa64");

    int m_0[39];
    CGMmeDevCtrlMember m_156;
    int m_160[4];
    CGMmeDevCtrlMember m_176;
    int m_180[276];
    CGMmeDevCtrlMember m_1284;
    int m_1288[41];
    CGMmeDevCtrlMember m_1452;
    int m_1456[90];
    CGMmeDevCtrlMember m_1816;
    int m_1820[68];
    int m_2092;
};

class CAmpBits {
public:
    bool test(int index) const __asm__("FUN_0809b520");
    void mark(int index) __asm__("FUN_0809b566");
};

class CDTCPSinkStatus {
public:
    int validate() __asm__("FUN_08fe4dd0");

    int m_0[86];
    CAmpBits m_344;
};

CSecDriver *secDriver() __asm__("FUN_082f6938");
extern CHBString emptyString __asm__("d_09a6b4c0");

int CSecDriver::handleRetrieveLanguages(int value)
{
    CSecDriver *secDriver2 = secDriver();
    if (!secDriver2)
        return -1;
    return secDriver2->retrieveLanguages(this, value);
}

void CSecDriver::handleReaderThread()
{
    CSecDriver *secDriver2 = secDriver();
    if (secDriver2)
        secDriver2->readerThread();
}

int CSecDriver::handleParseManeuverAction()
{
    CSecDriver *secDriver2 = secDriver();
    if (!secDriver2)
        return 0;
    return secDriver2->parseManeuverAction(this);
}

void CGQdbApi::setPath(const CHBString &path)
{
    if (emptyString.operator==(m_4))
        m_4.operator=(path);
}

void CGMmeDevCtrl::fn_facc()
{
    fn_fa64();
    m_176.doFn_facc();
    m_1284.doFn_facc();
    m_1452.doFn_facc();
    m_1816.doFn_facc();
    m_156.doFn_facc();
    m_2092 = 0;
}

int CDTCPSinkStatus::validate()
{
    if (!m_344.test(0))
        m_344.mark(0);
    if (!m_344.test(1))
        m_344.mark(1);
    if (!m_344.test(2))
        m_344.mark(2);
    return 1;
}
