/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDiagMessageC1EiiiiiP15CDiagParameters=0x08fd716c _ZN12CMemoryRangeC1Ejjii=0x086f5f6c _ZN17CSparePartNumbersC1Ev=0x08954278 */
#include "CHBString.h"

class CSparePartNumbers {
public:
    CSparePartNumbers();

private:
    CHBString m_0;
    CHBString m_4;
};

CSparePartNumbers::CSparePartNumbers()
{
}

class CMemoryRange {
public:
    CMemoryRange(unsigned start, unsigned size, int id, int kind);

private:
    unsigned m_start;
    unsigned m_size;
    int m_id;
    int m_kind;
};

CMemoryRange::CMemoryRange(unsigned start, unsigned size, int id, int kind) : m_start(start), m_size(size), m_id(id), m_kind(kind)
{
}

class CDiagParameters;

class CDiagMessage {
public:
    CDiagMessage(int a, int b, int c, int d, int e, CDiagParameters *parameters);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CDiagParameters *m_parameters;
    int m_24;
};

CDiagMessage::CDiagMessage(int a, int b, int c, int d, int e, CDiagParameters *parameters)
    : m_0(a), m_4(b), m_8(c), m_12(d), m_16(0), m_parameters(parameters), m_24(e)
{
}
