/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CHBParameterArrayC1ERS_=0x080994dc _ZN17CHBParameterArrayD1Ev=0x08099528 _ZN26CHBMOSTConfigManagerStaticD0Ev=0x08c59020 _ZTV26CHBMOSTConfigManagerStatic=0x09801bfc */
#pragma interface

class CHBParameter;
class CHBParameterRecord;

class CHBParameterRecords {
public:
    CHBParameterRecord &at(int) __asm__("FUN_08099420");
    int value() const { return m_value; }

    int m_value;
};

class CHBLogFuncBase {
public:
    void reset() __asm__("FUN_08c6d80c");

    int m_pad[107];
    CHBParameterRecords m_parameterRecords;
};

class CHBParameterArray {
public:
    CHBParameterArray(CHBParameterArray &);
    ~CHBParameterArray();
    CHBParameterArray();
    CHBParameter *const &at(int) __asm__("FUN_08099458");
    int value() const { return m_value; }

    int m_value;
    int m_pad[3];
};

class CHBParameterRecord {
public:
    int m_pad;
    CHBParameterArray m_parameterArray;
};

class CPlayerItem {
public:
    void update() __asm__("FUN_0809e5c4");
};

class CHBParameter : public CPlayerItem {
public:
};

class CHBMOSTConfigManagerStatic {
public:
    virtual ~CHBMOSTConfigManagerStatic();

    int m_value;
};

class CHBMOSTConfigManagerInstance {
public:
    void set(const int *) __asm__("FUN_08063b48");
};

class CHBLogFuncMotherDataChannel {
public:
    void sendChannelErrorByte(int, unsigned short, unsigned char, unsigned char) __asm__("FUN_08c63cb0");

    int m_pad[6];
    unsigned short m_value;
};

extern CHBMOSTConfigManagerInstance g_mostConfigManagerInstance __asm__("d_09d0a818");

void handle(const int *) __asm__("FUN_08c59008");
void update(CHBLogFuncBase *logFuncBase) __asm__("FUN_081fad04");
void update2(CHBLogFuncBase *logFuncBase) __asm__("FUN_084ed994");
void sendChannelErrorByte(CHBLogFuncMotherDataChannel *logFuncMotherDataChannel, int value, unsigned char value2, unsigned char value3) __asm__("FUN_08c63d4c");
void update3(CHBLogFuncBase *logFuncBase) __asm__("FUN_08c6bd9c");

void update(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update2(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

CHBMOSTConfigManagerStatic::~CHBMOSTConfigManagerStatic()
{
    int value = 0;
    g_mostConfigManagerInstance.set(&value);
    handle(&m_value);
}

void sendChannelErrorByte(CHBLogFuncMotherDataChannel *logFuncMotherDataChannel, int value, unsigned char value2, unsigned char value3)
{
    logFuncMotherDataChannel->sendChannelErrorByte(value, logFuncMotherDataChannel->m_value, value2, value3);
}

void update3(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}
