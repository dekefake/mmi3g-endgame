/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistencyFileC1Ev=0x0851febc _ZN21CPersistencyFileIOJobC1Ev=0x08523200 _ZN25SPersistenceStringHolder1C1Ev=0x08522f18 */
class CHBInputStream;

class CPersistencyDataSetPosition {
public:
    int m_0;
    int m_4;
};

class SPersistenceStringHolder1 {
public:
    SPersistenceStringHolder1();

    int m_0;
};

class CPersistencyFile {
public:
    CPersistencyFile();

    char m_data0[420];
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    char m_data0[4];
};

class CPersistencyFileIOJob {
public:
    CPersistencyFileIOJob();

    int m_0;
    int m_4;
    SPersistenceStringHolder1 m_8;
    int m_12;
    CHBString m_16;
    signed char m_20;
    signed char m_21;
    signed char m_22;
    char m_unused23[1];
    int m_24;
    int m_28;
    int m_32;
    short m_36;
    char m_unused38[2];
    int m_40;
    int m_44;
    CPersistencyFile m_48;
    int m_468;
    signed char m_472;
    signed char m_473;
};

class CHBMemoryStream {
public:
    int getValue() const __asm__("FUN_0807d964");

    char m_unused0[16];
    int m_16;
};

extern CHBString g_text __asm__("d_0954e550");

bool dataSetChecksum(int, int) __asm__("FUN_08521f3e");
bool dataSetChecksum2(const CHBMemoryStream &data) __asm__("FUN_08521f84");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CPersistencyDataSetPosition &value) __asm__("FUN_08521ffc");

bool dataSetChecksum2(const CHBMemoryStream &data)
{
    int value = data.m_16;
    return dataSetChecksum(data.getValue(), value);
}

CHBInputStream &operator>>(CHBInputStream &stream, CPersistencyDataSetPosition &value)
{
    stream >> value.m_0;
    value.m_4 = 0;
    return stream;
}

CPersistencyFileIOJob::CPersistencyFileIOJob()
    : m_0(0), m_4(0), m_28(0), m_32(0), m_36(0), m_40(0), m_44(0)
{
    m_8.m_0 = 0;
    m_468 = 0;
    m_472 = 0;
    m_473 = 0;
    m_12 = 0;
    m_16 = g_text;
    m_20 = 0;
    m_21 = 0;
    m_22 = 0;
    m_24 = 3;
}
