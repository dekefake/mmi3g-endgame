/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLLogPostConditionReaderV0Data {
public:
    void vf44() __asm__("FUN_08695900");

    int m_0;
};

class CASWDLLogPostConditionReaderV0 {
public:
    int vf20() const __asm__("FUN_0869574c");
    void vf24() __asm__("FUN_0869575e");
    int vf2c() const __asm__("FUN_086957a8");
    int vf30() const __asm__("FUN_086957ba");
    void vf44() __asm__("FUN_08695910");

    int m_0[3];
    CASWDLLogPostConditionReaderV0Data m_12;
    int m_16[19];
    int m_92;
};

class CASWDLLogPostConditionReaderV1Data {
public:
    void vf44() __asm__("FUN_08692b28");

    int m_0;
};

class CASWDLLogPostConditionReaderV1 {
public:
    int vf20() const __asm__("FUN_08692974");
    void vf24() __asm__("FUN_08692986");
    int vf2c() const __asm__("FUN_086929d0");
    int vf30() const __asm__("FUN_086929e2");
    void vf44() __asm__("FUN_08692b38");

    int m_0[3];
    CASWDLLogPostConditionReaderV1Data m_12;
    int m_16[19];
    int m_92;
};

class CSwdlFlashStatistics {
public:
    void reset() __asm__("FUN_086e3260");
    int result() const __asm__("FUN_086e3330");

    int m_0;
};

class CASWDLLogPreConditionReaderV0Data {
public:
    void vf40() __asm__("FUN_0868f558");

    int m_0;
};

class CASWDLLogPreConditionReaderV0 {
public:
    void reset() __asm__("FUN_0868f3f4");
    int result() const __asm__("FUN_0868f444");
    int vf1c() const __asm__("FUN_0868f47c");
    int vf2c() const __asm__("FUN_0868f48e");
    void vf40() __asm__("FUN_0868f568");

    int m_0[4];
    CASWDLLogPreConditionReaderV0Data m_16;
    int m_20[7];
    CSwdlFlashStatistics m_result;
};

class CASWDLLogPreConditionReaderV1Data {
public:
    void vf40() __asm__("FUN_0868da54");

    int m_0;
};

class CASWDLLogPreConditionReaderV1 {
public:
    int vf10() const __asm__("FUN_0868d83a");
    void reset() __asm__("FUN_0868d8f0");
    int result() const __asm__("FUN_0868d940");
    int vf1c() const __asm__("FUN_0868d978");
    int vf2c() const __asm__("FUN_0868d98a");
    void vf40() __asm__("FUN_0868da64");

    int m_0;
    unsigned char m_4;
    char m_5[11];
    CASWDLLogPreConditionReaderV1Data m_16;
    int m_20[7];
    CSwdlFlashStatistics m_result;
};

int CASWDLLogPreConditionReaderV1::vf10() const
{
    return m_4;
}

void CASWDLLogPreConditionReaderV1::reset()
{
    m_result.reset();
}

int CASWDLLogPreConditionReaderV1::result() const
{
    return m_result.result();
}

int CASWDLLogPreConditionReaderV1::vf1c() const
{
    return 255;
}

int CASWDLLogPreConditionReaderV1::vf2c() const
{
    return 255;
}

void CASWDLLogPreConditionReaderV1::vf40()
{
    m_16.vf40();
}

void CASWDLLogPreConditionReaderV0::reset()
{
    m_result.reset();
}

int CASWDLLogPreConditionReaderV0::result() const
{
    return m_result.result();
}

int CASWDLLogPreConditionReaderV0::vf1c() const
{
    return 255;
}

int CASWDLLogPreConditionReaderV0::vf2c() const
{
    return 255;
}

void CASWDLLogPreConditionReaderV0::vf40()
{
    m_16.vf40();
}

int CASWDLLogPostConditionReaderV1::vf20() const
{
    return 255;
}

void CASWDLLogPostConditionReaderV1::vf24()
{
    m_92 = 255;
}

int CASWDLLogPostConditionReaderV1::vf2c() const
{
    return m_92;
}

int CASWDLLogPostConditionReaderV1::vf30() const
{
    return 255;
}

void CASWDLLogPostConditionReaderV1::vf44()
{
    m_12.vf44();
}

int CASWDLLogPostConditionReaderV0::vf20() const
{
    return 255;
}

void CASWDLLogPostConditionReaderV0::vf24()
{
    m_92 = 255;
}

int CASWDLLogPostConditionReaderV0::vf2c() const
{
    return m_92;
}

int CASWDLLogPostConditionReaderV0::vf30() const
{
    return 255;
}

void CASWDLLogPostConditionReaderV0::vf44()
{
    m_12.vf44();
}
