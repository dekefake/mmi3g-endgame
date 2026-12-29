/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CNavTurnRecordBaseC2Ev=0x08295060 _ZN18CNavigationOptionsC1Ev=0x0829ad20 _ZN20CSideElementDataBaseC1Ev=0x08295098 _ZTV20CSideElementDataBase=0x0945c414 */
#pragma interface

class SData;

class CNavTurnRecordBase {
public:
    CNavTurnRecordBase();
    virtual void vf00();

    char m_unused4[440];
};

class CSideElementDataBase : public CNavTurnRecordBase {
public:
    CSideElementDataBase();

    int m_444;
};

class SData2 {
public:
    char m_data[4];
};

class CNavigationOptions {
public:
    CNavigationOptions();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    SData2 m_28;
};

extern SData g_data __asm__("d_09cb7b34");
extern const char s_kdvZftoolsDeleteCurZiel[] __asm__("s_0945da88");

int elementId(int, int) __asm__("FUN_08298b58");
bool readCrossing(int, int) __asm__("FUN_0829bb04");
bool readTree(int route, int position, int tree) __asm__("FUN_08298c00");
int clearPoint(SData2 *) __asm__("FUN_0827c2cc");
void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
int setNewPhase(int) __asm__("FUN_0829c21c");
void deleteRoute() __asm__("FUN_0829c328");

CSideElementDataBase::CSideElementDataBase()
    : m_444(0)
{
}

bool readTree(int route, int position, int tree)
{
    return readCrossing(elementId(route, position), tree);
}

CNavigationOptions::CNavigationOptions()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0)
{
    clearPoint(&m_28);
}

void deleteRoute()
{
    rgTrace(&g_data, s_kdvZftoolsDeleteCurZiel);
    setNewPhase(6);
}
