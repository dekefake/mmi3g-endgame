/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CCalcRouteC1Eiii=0x0820ab34 _ZN14CGrmMostMsgHRIC1Ev=0x08204bc4 _ZN14CGrmMostMsgMRDC1Ev=0x08204930 _ZN20CMemCalcRoutePointerC1Ei=0x081fd4a0 _ZN26CSectionOptionsObject2DataC1Ev=0x08208034 _ZN27CSectionOptionsObject2Data2C1Ev=0x08208050 _ZN6SData5C2EPKc=0x0820526c _ZTV10CCalcRoute=0x0941d060 _ZTV14CGrmMostMsgHRI=0x0941b91c _ZTV14CGrmMostMsgMRD=0x0941b8e8 memset=0x0804b7cc */
#pragma interface

class SData2;
class SData4;
class CNavPosition;

class SData5 {
public:
    SData5(const char *);
    virtual void vf00();

    char m_unused4[4128];
};

class CGrmMostMsgMRD : public SData5 {
public:
    CGrmMostMsgMRD();

    int m_4132;
    int m_4136;
};

class CGrmMostMsgHRI : public SData5 {
public:
    CGrmMostMsgHRI();

    int m_4132;
    int m_4136;
    int m_4140;
};

class CSectionOptionsObject2Data {
public:
    CSectionOptionsObject2Data();
};

class CSectionOptionsObject2Data2 {
public:
    CSectionOptionsObject2Data2();
};

class CGrmCommunication {
public:
    void setState(int state) __asm__("FUN_0820847c");

    int m_0;
};

class CSectionPoint {
public:
    int equals(const CNavPosition &) __asm__("FUN_082081ec");
    int isEmpty() __asm__("FUN_082099c4");
};

class CGrmRouteCalculate {
public:
    int stateName(int) __asm__("FUN_0820a310");
    void setState2(int state) __asm__("FUN_0820a348");

    char m_unused0[256];
    int m_256;
};

class CMemCalcRoutePointer {
public:
    CMemCalcRoutePointer(int);

    char m_data0[4];
};

class CCalcRoute {
public:
    CCalcRoute(int value, int value2, int value3);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    CMemCalcRoutePointer m_16;
    int m_20;
    int m_24;
};

class SData6 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    SData2 *m_4;
    SData6 m_8;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData3 {
public:
    unsigned short m_0;
};

extern const char s_mRD[] __asm__("d_0941b918");
extern const char s_hRI[] __asm__("d_0941b94c");
extern SData4 g_data __asm__("d_09b0dac8");
extern const char s_cGrmCommunicationSetRouteGuidanceStartTr[] __asm__("s_0941c554");
extern CNavPosition g_navPosition __asm__("d_0943586c");
extern const char s_cGrmRouteCalculateBaseTransitionToSS[] __asm__("s_0941ce1c");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int writeShort(int, int, SData6 *, int) __asm__("FUN_08e9d4e4");
int NavStreamWriteB6(SData *data, SData3 *object) __asm__("FUN_0820463c");
void rgTrace(SData4 *, const char *, int, int) __asm__("FUN_08e832b0");

int NavStreamWriteB6(SData *data, SData3 *object)
{
    SData2 *data2 = data->m_4;
    return writeShort(data2->m_4, data2->m_8, &data->m_8, object->m_0);
}

CGrmMostMsgMRD::CGrmMostMsgMRD()
    : SData5(s_mRD), m_4132(0), m_4136(0)
{
}

CGrmMostMsgHRI::CGrmMostMsgHRI()
    : SData5(s_hRI), m_4132(0), m_4136(0), m_4140(0)
{
}

CSectionOptionsObject2Data::CSectionOptionsObject2Data()
{
    memset(this, 0, 13476);
}

CSectionOptionsObject2Data2::CSectionOptionsObject2Data2()
{
    memset(this, 0, 3200);
}

void CGrmCommunication::setState(int state)
{
    rgTrace(&g_data, s_cGrmCommunicationSetRouteGuidanceStartTr, m_0, state);
    m_0 = state;
}

int CSectionPoint::isEmpty()
{
    return equals(g_navPosition);
}

void CGrmRouteCalculate::setState2(int state)
{
    int result = stateName(m_256);
    rgTrace(&g_data, s_cGrmRouteCalculateBaseTransitionToSS, result, stateName(state));
    m_256 = state;
}

CCalcRoute::CCalcRoute(int value, int value2, int value3)
    : m_4(value), m_8(value2), m_12(value3), m_16(0), m_20(0), m_24(0)
{
}
