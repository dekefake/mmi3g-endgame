/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN16CAddressbookNameC1Ev=0x085bf8a4 _ZN16CAddressbookNameD1Ev=0x085bf930 */
#include "CHBString.h"
#include "CHBTrace.h"

class CAddressbookName;
class CEnumName;

class CGTelephonyDevCtrl {
public:
    void helperK(unsigned char) __asm__("FUN_0841874c");
};

class CPBTTelephonyDevCtrl : public CGTelephonyDevCtrl {
public:
    void log(CHBString &) __asm__("FUN_084085bc");
    void helperK(const unsigned char &value, int, int value2) __asm__("FUN_08408918");
};

class CSGObjectAccessDeviceClientBaseBroker {
public:
    static CSGObjectAccessDeviceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_084c87b0");
};

class CSGDeviceDataClientBaseBroker {
public:
    static CSGDeviceDataClientBaseBroker *attach(const char *text, int value) __asm__("FUN_084ceb08");
};

class CAddressbookEntry {
public:
    void setDescription(CHBString &) __asm__("FUN_085bd3ac");
    void name(CAddressbookName &) __asm__("FUN_085bd434");
};

class CAddressbookName {
public:
    CAddressbookName();
    ~CAddressbookName();
    CHBString &lastName() __asm__("FUN_085bfb4c");
    CHBString &firstName() __asm__("FUN_085bfba0");

    int m_pad[7];
};

class CConMan {
public:
    void onActiveConnectionUpdate(const int &value, const int &value2) __asm__("FUN_088ac068");

    int m_pad[75];
    int m_value;
};

void createProxy() __asm__("FUN_084c9020");
void createProxy2() __asm__("FUN_084cf158");
extern CEnumName g_enumName __asm__("d_09694094");
extern const CHBTraceInfo traceOnActiveConnectionUpdate __asm__("d_09d00418");
extern const char sStartOfInstance[] __asm__("s_09506f80");
extern const char sSGObjectAccessDevice[] __asm__("s_0953c030");
extern const char sSGDeviceData[] __asm__("s_0953c870");
extern const char sCConManOnActiveConnectionUpdateMTelDevice[] __asm__("s_09693658");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(CHBString *, CHBString *, CHBString *) __asm__("FUN_0887d260");
const char *conManEnumName(CEnumName *, int) __asm__("FUN_088abdd0");
void updateDescription(CAddressbookEntry &addressbookEntry) __asm__("FUN_0887d2c4");

void CPBTTelephonyDevCtrl::helperK(const unsigned char &value, int, int value2)
{
    CHBString string;
    string.format(sStartOfInstance, value, value2);
    log(string);
    CGTelephonyDevCtrl::helperK(value);
}

CSGObjectAccessDeviceClientBaseBroker *CSGObjectAccessDeviceClientBaseBroker::attach(const char *text, int value)
{
    return (CSGObjectAccessDeviceClientBaseBroker *)hbGetProxyMajor(sSGObjectAccessDevice, text, createProxy, value, 1);
}

CSGDeviceDataClientBaseBroker *CSGDeviceDataClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDeviceDataClientBaseBroker *)hbGetProxyMajor(sSGDeviceData, text, createProxy2, value, 1);
}

void updateDescription(CAddressbookEntry &addressbookEntry)
{
    CAddressbookName addressbookName;
    CHBString string;
    addressbookEntry.name(addressbookName);
    handle(&addressbookName.lastName(), &addressbookName.firstName(), &string);
    addressbookEntry.setDescription(string);
}

void CConMan::onActiveConnectionUpdate(const int &value, const int &value2)
{
    CHBTrace trace(&traceOnActiveConnectionUpdate);
    if (value2 == 2) {
        m_value = value;
        trace.info(sCConManOnActiveConnectionUpdateMTelDevice, conManEnumName(&g_enumName, value));
    }
}
