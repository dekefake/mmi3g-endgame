/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN14CNavDtorObj_13C1Ev=0x08f34a98 _ZN14CNavDtorObj_14C1Ei=0x08f33c98 _ZN14CNavDtorObj_16C1Ei=0x08f33a74 _ZN16SotOperatingModeC1Ev=0x08f37ed8 _ZN19CGraIZRouteExpanderC1Ei=0x08f32a18 _ZTV14CNavDtorObj_13=0x0992461c _ZTV14CNavDtorObj_14=0x099245a4 _ZTV14CNavDtorObj_16=0x0992457c memset=0x0804b7cc strlen=0x0804cc08 */
#pragma interface

extern "C" {
void *memset(void *dst, int value, unsigned size);
int strlen(int);
}

class SClearedData {
public:
    SClearedData() { memset(this, 0, sizeof(*this)); }
    ~SClearedData();

    char m_data[68];
};

class CGraIZRouteExpander {
public:
    CGraIZRouteExpander(int value);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    SClearedData m_40;
    int m_108;
    int m_112;
    int m_116;
};

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int);
    ~CCdmTraceEntry();
    virtual void vf00();

    char m_unused4[28];
};

class CNavDtorObj_16 : public CCdmTraceEntry {
public:
    CNavDtorObj_16(int value);

    int m_32;
    int m_36;
};

class CNavDtorObj_14 : public CCdmTraceEntry {
public:
    CNavDtorObj_14(int value);

    int m_32;
};

class CNavDtorObj_13 : public CCdmTraceEntry {
public:
    CNavDtorObj_13();

    int m_32;
    int m_36;
};

class SClearedData2 {
public:
    SClearedData2() { memset(this, 0, sizeof(*this)); }
    ~SClearedData2();

    char m_data[8];
};

class SotOperatingMode {
public:
    SotOperatingMode();

    int m_0;
    int m_4;
    SClearedData2 m_8;
};

CGraIZRouteExpander::CGraIZRouteExpander(int value)
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(value), m_24(0), m_28(0), m_32(0), m_36(0), m_108(0), m_112(0), m_116(0)
{
}

CNavDtorObj_16::CNavDtorObj_16(int value)
    : CCdmTraceEntry(20), m_32(value)
{
    m_36 = strlen(value);
}

CNavDtorObj_14::CNavDtorObj_14(int value)
    : CCdmTraceEntry(69), m_32(value)
{
}

CNavDtorObj_13::CNavDtorObj_13()
    : CCdmTraceEntry(16), m_32(0), m_36(0)
{
}

SotOperatingMode::SotOperatingMode()
    : m_0(0), m_4(1)
{
}
