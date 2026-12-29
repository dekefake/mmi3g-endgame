/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class CSNCNavStatusControlProxy;
class CMostHandle;

class CMostInfoListener {
public:
    char m_data0[36];
};

class CNavDeviceStatusControlCtrl {
public:
    void doOnDisconnected() __asm__("FUN_081ba874");
    void setCharacterSet(const CMostHandle &handle) __asm__("FUN_081baa88");
    void setMetricSystem(const CMostHandle &handle) __asm__("FUN_081baab8");
    void getDatabaseInfo(const CMostHandle &handle) __asm__("FUN_081bab3c");
    void startSelfTest(const CMostHandle &handle) __asm__("FUN_081bab74");
    void startDatabaseUpdate(const CMostHandle &handle) __asm__("FUN_081babac");

    char m_unused0[128];
    CMostInfoListener m_128;
    SData *m_164;
    CSNCNavStatusControlProxy *m_168;
};

class CMostDeviceRegistry {
public:
    int removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");

    char m_data0[7900];
};

class CCharacterSetProperty {
public:
    int getUint8() __asm__("FUN_08df7a80");

    char m_data0[756];
};

class CMetricSystemProperty {
public:
    int getUint8() __asm__("FUN_08df7e34");

    char m_data0[1140];
};

class CDatabaseInfoProperty {
public:
    int getUint8() __asm__("FUN_08df85bc");

    char m_data0[1056];
};

class CSelfTestProperty {
public:
    int getUint8() __asm__("FUN_08df8bb4");

    char m_data0[66580];
};

class CDatabaseUpdateProperty {
public:
    int getValue() __asm__("FUN_08e187f0");

    char m_data[4];
};

class SData {
public:
    CMostDeviceRegistry m_0;
    CCharacterSetProperty m_7900;
    CMetricSystemProperty m_8656;
    CDatabaseInfoProperty m_9796;
    CSelfTestProperty m_10852;
    CDatabaseUpdateProperty m_77432;
};

class CSNCNavStatusControlProxy {
public:
    int sendRequest3(unsigned char) __asm__("FUN_081cc3bc");
    int sendRequest4(unsigned char) __asm__("FUN_081cc3f4");
};

int sendNavHdrByteMsg_1(CSNCNavStatusControlProxy *, const CMostHandle *, int) __asm__("FUN_081cc42c");
int sendNavHdrByteMsg_0(CSNCNavStatusControlProxy *, const CMostHandle *, unsigned char) __asm__("FUN_081cc2e4");
int sendNavHdrObjMsg_1(CSNCNavStatusControlProxy *, const CMostHandle *, int) __asm__("FUN_081cc514");

void CNavDeviceStatusControlCtrl::doOnDisconnected()
{
    m_164->m_0.removeListener(m_128);
}

void CNavDeviceStatusControlCtrl::setCharacterSet(const CMostHandle &handle)
{
    int result = m_164->m_7900.getUint8();
    m_168->sendRequest3(result);
}

void CNavDeviceStatusControlCtrl::setMetricSystem(const CMostHandle &handle)
{
    int result = m_164->m_8656.getUint8();
    m_168->sendRequest4(result);
}

void CNavDeviceStatusControlCtrl::getDatabaseInfo(const CMostHandle &handle)
{
    int result = m_164->m_9796.getUint8();
    sendNavHdrByteMsg_1(m_168, &handle, result);
}

void CNavDeviceStatusControlCtrl::startSelfTest(const CMostHandle &handle)
{
    int result = m_164->m_10852.getUint8();
    sendNavHdrByteMsg_0(m_168, &handle, result);
}

void CNavDeviceStatusControlCtrl::startDatabaseUpdate(const CMostHandle &handle)
{
    int result = m_164->m_77432.getValue();
    sendNavHdrObjMsg_1(m_168, &handle, result);
}
