/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11StorageListC1Ev=0x084be93c _ZN21CProfileManagerClientC1Ei=0x0899de48 _ZN22CPhonebookDeviceClientC1EiP9CHBString=0x089a1078 _ZN23CSGDeviceDataClientBaseC2EP6SData2=0x08fde958 _ZN27CSPProfileManagerClientBaseC2EPKc=0x091cc6fc _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV21CProfileManagerClient=0x0970b118 _ZTV22CPhonebookDeviceClient=0x0970ceac */
#pragma interface

class SData3;
class SData2;
class SData4;

class CSPProfileManagerClientBase {
public:
    CSPProfileManagerClientBase(const char *);
    ~CSPProfileManagerClientBase();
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

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();

    char m_unused4[8];
};

class CProfileManagerClient : public CSPProfileManagerClientBase, public CHBInterface {
public:
    CProfileManagerClient(int value);

    int m_28;
};

class CSGDeviceDataClientBase {
public:
    CSGDeviceDataClientBase(SData2 *);
    ~CSGDeviceDataClientBase();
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
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();

    char m_unused4[12];
};

class StorageList {
public:
    StorageList();
    ~StorageList();

    char m_data0[16];
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    SData3 *m_0;
};

class CPhonebookDeviceClient : public CSGDeviceDataClientBase, public CHBInterface {
public:
    CPhonebookDeviceClient(int value, CHBString *text);
    int request(int, int) __asm__("FUN_08fdeb40");

    int m_28;
    StorageList m_32;
    CHBString m_48;
    int m_52;
};

class SData2 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[17];
    SData2 m_17;
};

class SData {
public:
    char m_unused0[8];
    SData4 *m_8;
};

class CSGTelephonyClientBaseImpl {
public:
    int setHWNotifications(int) __asm__("FUN_08994500");

    char m_data[4];
};

class SData4 {
public:
    char m_unused0[1020];
    CSGTelephonyClientBaseImpl m_1020;
};

extern const char s_profileManagerPresCtrl[] __asm__("d_0970b17c");

int setHWNotifications2(SData *data) __asm__("FUN_08999fdc");

int setHWNotifications2(SData *data)
{
    return data->m_8->m_1020.setHWNotifications(1);
}

CProfileManagerClient::CProfileManagerClient(int value)
    : CSPProfileManagerClientBase(s_profileManagerPresCtrl), m_28(value)
{
}

CPhonebookDeviceClient::CPhonebookDeviceClient(int value, CHBString *text)
    : CSGDeviceDataClientBase(&text->m_0->m_17), m_28(value), m_48(*text), m_52(0)
{
    request(-1073741822, 1);
    request(-2147483642, 1);
    request(-2147483641, 1);
    request(-2147483636, 1);
}
