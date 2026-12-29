/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHCallListsClientBase {
public:
    void request(int id, bool start) __asm__("FUN_091419d0");

    int m_0[7];
};

class CSPHAddressbookClientBase {
public:
    void request(int id, bool start) __asm__("FUN_09122a70");

    int m_0;
};

class CProfileManagerClient {
public:
    void connect(unsigned mask, int notify) __asm__("FUN_0919e278");

    int m_0;
};

class CTelephonyRequestStub {
public:
    void notify(unsigned id, int on) __asm__("FUN_091b52e8");

    int m_0;
};

class CBthsPhoneBook : public CSPHCallListsClientBase {
public:
    void initialize() __asm__("FUN_0883e620");
    void start() __asm__("FUN_0883e728");

private:
    CTelephonyRequestStub m_28;
    int m_32[6];
    CSPHAddressbookClientBase m_56;
    int m_60[6];
    CProfileManagerClient m_84;
};

void CBthsPhoneBook::start()
{
    initialize();
    request(-1073741823, 1);
    request(-1073741822, 1);
    request(-1073741821, 1);
    request(-1073741820, 1);
    request(-1073741818, 1);
    request(-1073741819, 1);
    m_56.request(-1073741820, 1);
    m_84.connect(-1073741822, 1);
    m_84.connect(-1073741824, 1);
    m_84.connect(-1073741823, 1);
    m_56.request(-2147483641, 1);
    m_28.notify(-1073741822, 1);
    m_28.notify(-1073741821, 1);
    m_56.request(-1073741824, 1);
}
