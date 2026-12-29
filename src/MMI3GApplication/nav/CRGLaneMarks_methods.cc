/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRGLaneMarksC1Ev=0x082ef7ac _ZN16CRGLaneMarksDataC1Ev=0x082ef73c _ZN19CRoundaboutObject22C1Eii=0x082e99c4 _ZTV19CRoundaboutObject22=0x0947b6a0 */
#pragma interface

class SData;
class SData2;
class CRGLaneChoice;

class CRoundaboutObject22 {
public:
    CRoundaboutObject22(int value2, int value);
    virtual void vf00();

    int m_4;
};

class CRGLaneMarksData {
public:
    CRGLaneMarksData();
    ~CRGLaneMarksData();

    char m_data0[20];
};

class CRGLaneMarks {
public:
    CRGLaneMarks();
    void update(CRGLaneChoice &choice) __asm__("FUN_082f01b8");

    int m_0;
    int m_4;
    CRGLaneMarksData m_8;
    CRGLaneMarksData m_28;
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_cRGRPEStatestate[] __asm__("s_0947b714");
extern SData2 g_data2 __asm__("d_09cd18e0");
extern const char s_cRGWgtAudiManeuverDescriptor[] __asm__("s_0947b95c");

int rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");
int navStaticStrAssign255(SData2 *, const char *) __asm__("FUN_082bcf14");
int navStaticStrAssign2552() __asm__("FUN_082ec384");
void markFirstLanes(CRGLaneMarks *, CRGLaneChoice *) __asm__("FUN_082efff4");
void markLastLanes(CRGLaneMarks *, CRGLaneChoice *) __asm__("FUN_082efe00");
int joinMarks(CRGLaneMarks *, CRGLaneChoice *) __asm__("FUN_082ef9e8");

CRoundaboutObject22::CRoundaboutObject22(int value2, int value)
    : m_4(0)
{
    rgTrace(&g_data, s_cRGRPEStatestate, value);
}

int navStaticStrAssign2552()
{
    return navStaticStrAssign255(&g_data2, s_cRGWgtAudiManeuverDescriptor);
}

CRGLaneMarks::CRGLaneMarks()
    : m_0(-1), m_4(0)
{
}

void CRGLaneMarks::update(CRGLaneChoice &choice)
{
    markFirstLanes(this, &choice);
    markLastLanes(this, &choice);
    joinMarks(this, &choice);
}
