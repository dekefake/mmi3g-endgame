/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBProxySubscriptionC1EjiP16CHBProxyListener=0x08092ee4 _ZN18CHBParameterRecordD1Ev=0x080a17d8 _ZN18CHBParameterRecordC1ERKtR17CHBParameterArray=0x080a18d0 */
#pragma interface

class CHBErrorHandlerThreadData;
class CHBMOSTConfigManager;
class CHBParameter;
class CHBParameterArray;
class CHBProxyBase;
class CHBProxyListener;
class CHBProxySubscription;
class CMostDeviceMapData;

class CHBDeviceList {
public:
    int insert(CMostDeviceMapData &, void *) __asm__("FUN_0806920c");
};

class CMostDeviceMap {
public:
    void insert(int value2, void *value3) __asm__("FUN_080692e8");

    int m_pad[5];
    CHBDeviceList m_deviceList;
};

class CHBErrorHandlerThread {
public:
    int hbMemset() __asm__("FUN_0806ba34");

    int m_pad[2];
    CHBErrorHandlerThreadData *m_errorHandlerThreadData;
    int m_value;
};

class CHBErrorHandlerThreadData {
public:
    int m_pad[4];
    int m_value;
};

class CHBThreadAddress {
public:
};

class CHBProcess : public CHBThreadAddress {
public:
};

class CHBMOSTConfigManagerInstance {
public:
    static CHBMOSTConfigManager *const &value(int) __asm__("FUN_08080f34");
};

class CHBProxyMux {
public:
    CHBProxyBase *proxy(const char *, CHBThreadAddress &) __asm__("FUN_08071970");
    CHBProxyBase *proxy2(const char *, const int &) __asm__("FUN_08071a84");
};

class CHBMOSTConfigManager : public CHBProxyMux {
public:
};

class CHBProxySubscriptions {
public:
    int find(const CHBProxySubscription &) __asm__("FUN_08093880");
};

class CHBProxyBase {
public:
    int isAttributeUsed(unsigned value2) __asm__("FUN_080938d8");
    void removeSubscription(unsigned value2, int value3, CHBProxyListener *proxyListener) __asm__("FUN_08093b18");

    int m_pad[12];
    CHBProxySubscriptions m_proxySubscriptions;
};

class CHBProxySubscription {
public:
    CHBProxySubscription(unsigned, int, CHBProxyListener *);

    int m_pad[3];
};

class CHBFunctionPropDynamicArrayOfRecordData {
public:
    int value() const { return m_value; }

    int m_value;
};

class CHBFunctionPropDynamicArrayOfRecord {
public:
    int statusSent() __asm__("FUN_080a25b4");

    int m_pad[57];
    int m_value;
    int m_pad2[55];
    CHBFunctionPropDynamicArrayOfRecordData m_functionPropDynamicArrayOfRecordData;
};

class CHBByteAttribute {
public:
    void setChanged(int) __asm__("FUN_0809e320");
};

class CHBRecordInsertion {
public:
    void append(CHBParameterArray parameterArray) __asm__("FUN_080a7a60");

    int m_pad[3];
    int m_value;
};

class CHBParameterArray {
public:
    CHBParameterArray(const CHBParameterArray &);
    CHBParameter *const &at(int) __asm__("FUN_08099458");
};

class CHBParameter {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual int v28();
};

class CHBParameterRecord {
public:
    ~CHBParameterRecord();
    CHBParameterRecord(const unsigned short &, CHBParameterArray &);

    int m_pad[5];
};

class CMostDeviceMapData {
public:
    unsigned short m_value;
    void *m_value2;
};

class CHBErrorHandlerThreadData2 {
public:
    int m_value;
    int m_pad;
    int m_value2;
};

class CHBErrorHandlerThreadData3 {
public:
    int m_pad[3];
    int m_value;
};

extern CHBErrorHandlerThreadData3 g_errorHandlerThreadData3 __asm__("d_09a6b35c");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int handle(void *, CHBErrorHandlerThreadData2 *, int, int, int) __asm__("FUN_08080ce0");
void handle2(CHBProxySubscriptions *, const CHBProxySubscription &) __asm__("FUN_08093ae0");
CHBByteAttribute *const *handle3(CHBFunctionPropDynamicArrayOfRecordData *, int) __asm__("FUN_080a2530");
void handle4(const int *, CHBParameterRecord *) __asm__("FUN_080a7a44");
CHBProxyBase *hbFindProxy(const char *text, CHBProcess &process) __asm__("FUN_08071a3c");
CHBProxyBase *proxy(const char *text, const int &value2) __asm__("FUN_08071b64");

void CMostDeviceMap::insert(int value2, void *value3)
{
    CMostDeviceMapData mostDeviceMapData;
    mostDeviceMapData.m_value = value2;
    mostDeviceMapData.m_value2 = value3;
    m_deviceList.insert(mostDeviceMapData, &mostDeviceMapData.m_value2);
}

int CHBErrorHandlerThread::hbMemset()
{
    int value2 = m_value;
    int result;
    if (!value2) {
        CHBErrorHandlerThreadData2 errorHandlerThreadData2;
        ::hbMemset(&errorHandlerThreadData2, 0, 8);
        errorHandlerThreadData2.m_value = 3;
        errorHandlerThreadData2.m_value2 = m_errorHandlerThreadData->m_value;
        result = handle(&errorHandlerThreadData2.m_value2, &errorHandlerThreadData2, 8, 0, value2);
    }
    return result;
}

CHBProxyBase *hbFindProxy(const char *text, CHBProcess &process)
{
    CHBMOSTConfigManager *mostConfigManager = CHBMOSTConfigManagerInstance::value(g_errorHandlerThreadData3.m_value);
    if (mostConfigManager)
        return mostConfigManager->proxy(text, process);
    return 0;
}

CHBProxyBase *proxy(const char *text, const int &value2)
{
    CHBMOSTConfigManager *mostConfigManager = CHBMOSTConfigManagerInstance::value(g_errorHandlerThreadData3.m_value);
    if (mostConfigManager)
        return mostConfigManager->proxy2(text, value2);
    return 0;
}

int CHBProxyBase::isAttributeUsed(unsigned value2)
{
    return (unsigned)~m_proxySubscriptions.find(CHBProxySubscription(value2, -1, 0)) << -31;
}

void CHBProxyBase::removeSubscription(unsigned value2, int value3, CHBProxyListener *proxyListener)
{
    handle2(&m_proxySubscriptions, CHBProxySubscription(value2, value3, proxyListener));
}

int CHBFunctionPropDynamicArrayOfRecord::statusSent()
{
    for (int i = 0; i < m_functionPropDynamicArrayOfRecordData.value(); i++) {
        if (*handle3(&m_functionPropDynamicArrayOfRecordData, i))
            (*handle3(&m_functionPropDynamicArrayOfRecordData, i))->setChanged(0);
    }
    m_value = 0;
    return 228;
}

void CHBRecordInsertion::append(CHBParameterArray parameterArray)
{
    CHBParameter *parameter = parameterArray.at(0);
    unsigned short result = parameter->v28();
    CHBParameterRecord parameterRecord(result, parameterArray);
    handle4(&m_value, &parameterRecord);
}
