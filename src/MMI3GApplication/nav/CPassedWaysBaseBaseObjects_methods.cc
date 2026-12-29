/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CRoundaboutInfoC2Ev=0x082d0240 _ZN18CRoundaboutObject9C1Ev=0x082cfac8 _ZTV18CRoundaboutObject9=0x094699cc */
#pragma interface

class SData2;

class CRoundaboutInfo {
public:
    CRoundaboutInfo();
    virtual void vf00();

    char m_unused4[24];
};

class CRoundaboutObject9 : public CRoundaboutInfo {
public:
    CRoundaboutObject9();

    short m_28;
    char m_unused30[2];
    int m_32;
};

class SData3 {
public:
    char m_data[4];
};

class CRGJunctionArms16 {
public:
    int get(int value) __asm__("FUN_082ea77c");

    char m_unused0[24];
    SData3 m_24;
};

class SData4 {
public:
    int m_0;
    char m_unused4[50];
    signed char m_54;
};

class SData5 {
public:
    char m_unused0[12];
    int m_12;
};

class SData {
public:
    unsigned char m_0;
};

extern SData2 g_data __asm__("d_09cb7b44");
extern const char s_cRGRPEStatePROBLEMThisMethod[] __asm__("s_0947b728");

int wasVisited(int, int, int) __asm__("FUN_082c9120");
int isPassed(int ways, SData4 *way) __asm__("FUN_082c91a0");
void setNumber(SData5 *, int) __asm__("FUN_082d0274");
void setRoad(SData5 *speech, int isLast, int road) __asm__("FUN_082d0348");
int rgTrace(SData2 *, const char *, int) __asm__("FUN_08e832b0");
int rgTrace2(int value2, int value3, int value) __asm__("FUN_082e9a3c");
SData *navrecord_opAf_Af(SData3 *, int) __asm__("FUN_082ea74c");

int isPassed(int ways, SData4 *way)
{
    return wasVisited(ways, way->m_0, way->m_54);
}

CRoundaboutObject9::CRoundaboutObject9()
    : m_28(0), m_32(0)
{
}

void setRoad(SData5 *speech, int isLast, int road)
{
    setNumber(speech, road);
    speech->m_12 = isLast;
}

int rgTrace2(int value2, int value3, int value)
{
    return rgTrace(&g_data, s_cRGRPEStatePROBLEMThisMethod, value);
}

int CRGJunctionArms16::get(int value)
{
    SData *data = navrecord_opAf_Af(&m_24, value);
    return data->m_0;
}
