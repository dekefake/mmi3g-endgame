/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN26CSPHProfileManagerRequest2C1ER15CHBOutputStream=0x091a1974 _ZN33CSPHSDARSTunerEngineeringStubDataC1Ev=0x0907adf2 _ZN34CSPHSDARSTunerEngineeringResponse2C1ER15CHBOutputStream=0x091a4210 _ZN5SDataC1Ev=0x091a2cd8 memcpy=0x08049910 */
#include "CHBString.h"

class CHBOutputStream;

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data[4];
};

class CSPHProfileManagerRequest {
public:
    char m_data0[4];
};

class CSPHProfileManagerRequest2 {
public:
    CSPHProfileManagerRequest2(CHBOutputStream &stream);

    CSPHProfileManagerRequest m_0;
    CHBString m_4;
    CHBString m_8;
    CBthsIntList m_12;
};

class CSDARSFrequencies {
public:
    CSDARSFrequencies();
    ~CSDARSFrequencies();

    char m_data0[4];
};

class CSPHSDARSTunerEngineeringStubData {
public:
    CSPHSDARSTunerEngineeringStubData();
    ~CSPHSDARSTunerEngineeringStubData();

    char m_data0[8];
};

class SData {
public:
    SData();
    ~SData();

    char m_data[4];
};

class CSPHSDARSTunerEngineeringResponse {
public:
    char m_data0[4];
};

class CSPHSDARSTunerEngineeringResponse2 {
public:
    CSPHSDARSTunerEngineeringResponse2(CHBOutputStream &stream);

    CSPHSDARSTunerEngineeringResponse m_0;
    CSDARSFrequencies m_4;
    CSPHSDARSTunerEngineeringStubData m_8;
    SData m_16;
};

class CSPHSDARSTunerEngineeringStub {
public:
    int notify(int) __asm__("FUN_091a2f48");

    char m_unused0[112];
    char m_112[4];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int copyMemory(CSPHSDARSTunerEngineeringStub *sphsdarsTunerEngineeringStub, void *value) __asm__("FUN_091a3110");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHProfileManagerRequest &value) __asm__("FUN_091a18b0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringResponse &value) __asm__("FUN_091a418c");

CSPHProfileManagerRequest2::CSPHProfileManagerRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

int copyMemory(CSPHSDARSTunerEngineeringStub *sphsdarsTunerEngineeringStub, void *value)
{
    memcpy(sphsdarsTunerEngineeringStub->m_112, value, 4);
    return sphsdarsTunerEngineeringStub->notify(-1073741823);
}

CSPHSDARSTunerEngineeringResponse2::CSPHSDARSTunerEngineeringResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
