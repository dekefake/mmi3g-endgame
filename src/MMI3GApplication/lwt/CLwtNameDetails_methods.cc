/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN15CDetailHeadBaseC2Ev=0x08f1e5ec _ZN16CDirectoryReaderC1Ev=0x09386ab8 _ZN18CLwtTypeDetailDataC1Ev=0x0938aaec _ZN18CLwtWaysDetailDataC1Ev=0x0938ac14 memset=0x0804b7cc */

class CDirectoryReader {
public:
    CDirectoryReader();

    int m_0;
    signed char m_4;
    char m_unused5[1023];
    signed char m_1028;
    char m_unused1029[1023];
    signed char m_2052;
};

class CDetailHeadBase {
public:
    CDetailHeadBase();

    char m_data0[4];
};

class CLwtTypeDetailData : public CDetailHeadBase {
public:
    CLwtTypeDetailData();

    int m_4;
    int m_8;
};

class CISLitLocation {
public:
    CISLitLocation();

    char m_data[4];
};

class CLwtWaysDetailData : public CDetailHeadBase {
public:
    CLwtWaysDetailData();

    CISLitLocation m_4;
};

class CLwtListReply {
public:
    void opG(int, int, int) __asm__("FUN_0938b3b0");
    void init(int job, int handle) __asm__("FUN_0938b3e0");

    char m_unused0[12];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class SData7 {
public:
    char m_data0[4];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    SData7 m_8;
    int m_12;
};

class SData2 {
public:
    char m_unused0[532];
    int m_532;
};

class CLwtDetailReply {
public:
    void add(SData7 *, int) __asm__("FUN_0938b4f8");

    char m_data[4];
};

class SData3 {
public:
    CLwtDetailReply m_0;
};

class SData4 {
public:
    char m_unused0[4];
    int m_4;
    SData7 m_8;
    int m_12;
};

class SData5 {
public:
    char m_unused0[532];
    int m_532;
};

class SData6 {
public:
    CLwtDetailReply m_0;
};

extern int g_value __asm__("d_09a5fa58");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int add2(SData *data, SData2 *object, SData3 *object2) __asm__("FUN_0938a0c4");
int add3(SData4 *object, SData5 *object2, SData6 *object3) __asm__("FUN_0938a7fc");

CDirectoryReader::CDirectoryReader()
{
    m_0 = 0;
    memset(&m_4, 0, 1024);
    memset(&m_1028, 0, 1024);
    memset(&m_2052, 0, 1024);
    m_4 = 0;
    m_1028 = 0;
    m_2052 = 0;
}

int add2(SData *data, SData2 *object, SData3 *object2)
{
    data->m_12 = object->m_532;
    object2->m_0.add(&data->m_8, data->m_4);
    return 1;
}

int add3(SData4 *object, SData5 *object2, SData6 *object3)
{
    object->m_12 = object2->m_532;
    object3->m_0.add(&object->m_8, object->m_4);
    return 1;
}

CLwtTypeDetailData::CLwtTypeDetailData()
{
    m_4 = 0;
    m_8 = 0;
}

CLwtWaysDetailData::CLwtWaysDetailData()
{
}

void CLwtListReply::init(int job, int handle)
{
    opG(0, job, handle);
    m_24 = 44;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    int value = g_value;
    m_32 = 0;
    m_36 = 0;
    m_28 = value - 44;
    m_40 = 0;
}
