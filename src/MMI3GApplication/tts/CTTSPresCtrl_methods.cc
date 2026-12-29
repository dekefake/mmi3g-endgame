/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTTSAudioHandlerC1Ei=0x089abbc0 _ZN19CTTSPersistenceDataC1Ei=0x089ab990 _ZN23CSPHPersistenceListenerC2Ev=0x0871a370 _ZN24CAudioManagementListenerC2Ev=0x08391a80 _ZTV16CTTSAudioHandler=0x09711ee0 _ZTV19CTTSPersistenceData=0x09711de8 */
#pragma interface

class CSPHPersistenceProxy;
class SData;

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_data[4];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_089a87e8");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CHBString m_24;
};

class CSPHPersistenceListener {
public:
    CSPHPersistenceListener();
    ~CSPHPersistenceListener();
    virtual void vf00();

    char m_unused4[12];
};

class CTTSPersistenceData : public CSPHPersistenceListener {
public:
    CTTSPersistenceData(int value);
    void getTTSLanguage() __asm__("FUN_089ab948");

    int m_16;
    CSPHPersistenceProxy *m_20;
};

class CSPHPersistenceProxy {
public:
    void addListener(int, CTTSPersistenceData *) __asm__("FUN_087195f0");
};

class CAudioManagementListener {
public:
    CAudioManagementListener();
    ~CAudioManagementListener();
    virtual void vf00();

    char m_unused4[12];
};

class CTTSAudioHandler : public CAudioManagementListener {
public:
    CTTSAudioHandler(int value);

    int m_16;
    SData *m_20;
    int m_24;
    int m_28;
};

class CAudioManagementProxy {
public:
    void addListener2(int, CTTSAudioHandler *) __asm__("FUN_0839085c");

    char m_data[4];
};

class SData {
public:
    CAudioManagementProxy m_0;
};

extern const char s_persistencePresCtrl[] __asm__("s_09711e14");
extern const char s_audioManagementDevCtrl[] __asm__("s_09711ef4");

CSPHPersistenceProxy *attach(const char *) __asm__("FUN_0871951c");
SData *getProxy(const char *) __asm__("FUN_0839075c");

SData2 &SData2::operator=(const SData2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    return *this;
}

CTTSPersistenceData::CTTSPersistenceData(int value)
    : m_16(value)
{
    CSPHPersistenceProxy *sPHPersistenceProxy = attach(s_persistencePresCtrl);
    m_20 = sPHPersistenceProxy;
    sPHPersistenceProxy->addListener(-2147483645, this);
    getTTSLanguage();
}

CTTSAudioHandler::CTTSAudioHandler(int value)
    : m_16(value)
{
    SData *data = getProxy(s_audioManagementDevCtrl);
    m_20 = data;
    m_24 = 0;
    m_28 = 0;
    data->m_0.addListener2(-1073741819, this);
    m_20->m_0.addListener2(2147483648, this);
    m_20->m_0.addListener2(-2147483647, this);
    m_20->m_0.addListener2(-2147483645, this);
}
