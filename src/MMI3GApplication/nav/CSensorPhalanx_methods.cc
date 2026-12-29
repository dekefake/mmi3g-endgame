/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSensorDataReaderBaseC1Eii=0x09375c14 _ZN21CSensorDataWriterBaseC1Eii=0x09375bac _ZN25CSensorDataWriterBaseBaseC2Ev=0x09381260 _ZTV21CSensorDataReaderBase=0x09a1ac30 _ZTV21CSensorDataWriterBase=0x09a1ac10 strncpy=0x0804b1ac */
#pragma interface

class CSensorDataWriterBaseBase {
public:
    CSensorDataWriterBaseBase();
    ~CSensorDataWriterBaseBase();
    virtual void vf00();
};

class CSensorDataWriterBase : public CSensorDataWriterBaseBase {
public:
    CSensorDataWriterBase(int value, int value2);
    int update(int, int) __asm__("FUN_09381290");
};

class CSensorDataReaderBase : public CSensorDataWriterBaseBase {
public:
    CSensorDataReaderBase(int value, int value2);
    int decode(int, int) __asm__("FUN_093815bc");
};

class CSensorDataWriter {
public:
    int forward(unsigned short, int, int) __asm__("FUN_09375bec");
    int query(int identifier, int length, int data) __asm__("FUN_09375d7c");
};

class CSensorDataReader {
public:
    void noop() __asm__("FUN_09376118");

    char m_data0[924];
};

class CSensorWheel {
public:
    void clear() __asm__("FUN_09374ea2");

    char m_data0[72];
};

class CSensorPhalanx {
public:
    void clear2() __asm__("FUN_09381e28");

    char m_data0[216];
};

class CGyroKalman {
public:
    void clear3(int) __asm__("FUN_09376090");

    char m_data0[1912];
};

class CSensorPhalanx2 {
public:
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
    virtual void vf38(int);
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
    void restart() __asm__("FUN_09376244");
    void trace(int, const char *) __asm__("FUN_08ede47c");
    void saveCalibration(int) __asm__("FUN_09377dd8");
    void clear4() __asm__("FUN_093785f0");

    char m_unused4[8];
    int m_12;
    int m_16;
    char m_unused20[1140];
    CSensorWheel m_1160;
    CSensorPhalanx m_1232;
    CGyroKalman m_1448;
    CSensorDataReader m_3360;
    int m_4284;
};

class CSensorConsole {
public:
    int setText(int text) __asm__("FUN_09378794");

    char m_unused0[499];
    signed char m_499;
};

extern const char s_resetSensorPhalanx[] __asm__("s_09a1b0a8");

extern "C" {
int strncpy(CSensorConsole *, int, int);
}

CSensorDataWriterBase::CSensorDataWriterBase(int value, int value2)
{
    update(value, value2);
}

CSensorDataReaderBase::CSensorDataReaderBase(int value, int value2)
{
    decode(value, value2);
}

int CSensorDataWriter::query(int identifier, int length, int data)
{
    return forward(identifier, length, data);
}

void CSensorPhalanx2::restart()
{
    m_4284 = 0;
    m_3360.noop();
    vf70();
}

void CSensorPhalanx2::clear4()
{
    trace(2, s_resetSensorPhalanx);
    m_1160.clear();
    m_1232.clear2();
    m_1448.clear3(0);
    m_12 = 0;
    m_16 = 0;
    saveCalibration(1);
    vf38(m_12);
}

int CSensorConsole::setText(int text)
{
    strncpy(this, text, 500);
    m_499 = 0;
    return 499;
}
