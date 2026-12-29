/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem29C1ERKS_=0x081c4d34 */
class SData;
class CSNCNavPositioningProxy;
class SData2;
class SData3;
class CMostHandle;

class CNavDevicePositioningCtrl {
public:
    void setSimulation(const CMostHandle &handle) __asm__("FUN_081c08c8");
    void convertPosition(const CMostHandle &handle) __asm__("FUN_081c0944");

    char m_unused0[164];
    SData *m_164;
    CSNCNavPositioningProxy *m_168;
};

class CMostForwarder_7 {
public:
    int invoke(const CMostHandle *) __asm__("FUN_08dfc62c");

    char m_data[4];
};

class CMostForwarder_6 {
public:
    int invoke2(const CMostHandle *) __asm__("FUN_08dfbd38");

    char m_data0[1104];
};

class SData {
public:
    char m_unused0[16036];
    CMostForwarder_6 m_16036;
    CMostForwarder_7 m_17140;
};

class CSNCNavPositioningProxy {
public:
    int searchPosition(const CMostHandle &, int) __asm__("FUN_081d6484");
};

class CMostInfoListener {
public:
    char m_data0[36];
};

class CNavDeviceLocationInputCtrl {
public:
    void doOnDisconnected() __asm__("FUN_081c1710");

    char m_unused0[128];
    CMostInfoListener m_128;
    SData2 *m_164;
};

class CMostDeviceRegistry {
public:
    int removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");

    char m_data[4];
};

class SData2 {
public:
    CMostDeviceRegistry m_0;
};

class CSpeechSource {
public:
    int store(const CSpeechSource &) __asm__("FUN_081c3cec");

    char m_data[4];
};

class SMostItem29 {
public:
    SMostItem29(const SMostItem29 &other);

    signed char m_0;
    char m_unused1[3];
    CSpeechSource m_4;
};

class CNavDeviceMapRouteDisplayCtrl {
public:
    void doOnDisconnected2() __asm__("FUN_081c7b88");

    char m_unused0[128];
    CMostInfoListener m_128;
    SData3 *m_164;
};

class SData3 {
public:
    CMostDeviceRegistry m_0;
};

int sendNavHdrObjMsg_2(CSNCNavPositioningProxy *, const CMostHandle *, int) __asm__("FUN_081d6430");
int getNavigationFblock(int, int, int) __asm__("FUN_081bb6bc");
int getNavigationFblock2(int value3, int value, int value2) __asm__("FUN_081c4c34");

void CNavDevicePositioningCtrl::setSimulation(const CMostHandle &handle)
{
    int result = m_164->m_17140.invoke(&handle);
    m_168->searchPosition(handle, result);
}

void CNavDevicePositioningCtrl::convertPosition(const CMostHandle &handle)
{
    int result = m_164->m_16036.invoke2(&handle);
    sendNavHdrObjMsg_2(m_168, &handle, result);
}

void CNavDeviceLocationInputCtrl::doOnDisconnected()
{
    m_164->m_0.removeListener(m_128);
}

int getNavigationFblock2(int value3, int value, int value2)
{
    return getNavigationFblock(value, value2, 0);
}

SMostItem29::SMostItem29(const SMostItem29 &other)
    : m_0(other.m_0)
{
    m_4.store(other.m_4);
}

void CNavDeviceMapRouteDisplayCtrl::doOnDisconnected2()
{
    m_164->m_0.removeListener(m_128);
}
